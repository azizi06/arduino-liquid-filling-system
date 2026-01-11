#include "./MachineController.h"
MachineController::MachineController(byte pinRelais,byte pinUTrig,byte pinUEcho,byte pinLED,byte pinFlux):
  d_systemState{},d_lcdController{},d_pompeControler{pinRelais},d_ultrasonicController{pinUTrig,pinUEcho},d_ledController{pinLED},d_fluxController{pinFlux}{

}
unsigned int MachineController::MAXML{50};
void MachineController::init(){
  Serial.begin(9600);
  Serial.println("\n\n\n=========== DÉMARRER ==============");

  d_lcdController.init();
  d_pompeControler.init();
  d_ultrasonicController.init();
  d_ledController.init();
  d_fluxController.init();
  d_lcdController.printState(d_systemState);
  delay(1500);

}
void MachineController::modifierMAXML(){
  d_lcdController.clear();
  String msg = "v max: "+String(MAXML)+" ml";
  d_lcdController.printMsg(msg);
  LcdBtn lcdBtn;
  while ((lcdBtn = lireBtn()) != LcdBtn::btnSELECT)
  {
    delay(400);
    if(lcdBtn == LcdBtn::btnUP){    
      MAXML +=5;
      d_lcdController.clear();
      msg = "v max: "+String(MAXML)+" ml";
      d_lcdController.printMsg(msg);
    }else if(lcdBtn == LcdBtn::btnDOWN){
      if(MAXML - 5 >0){
        MAXML -=5;
      }
      d_lcdController.clear();
      msg = "v max: "+String(MAXML)+" ml";
      d_lcdController.printMsg(msg);
    }
  }
  
}
void MachineController::executer(){
  d_lcdController.clear();
  d_lcdController.printState(d_systemState);
  LcdBtn lcdBtn = lireBtn();
  
  d_fluxController.update();
  d_ultrasonicController.update();

  d_totalemL = d_fluxController.getTotalemL();
  d_distance = d_ultrasonicController.distance();

  Serial.print("volume total : ");
  Serial.println(d_totalemL);
  Serial.print("distance : ");
  Serial.println(d_distance);
  if(lcdBtn == LcdBtn::btnSELECT){
    d_pompeControler.of();
    delay(600);
    modifierMAXML();
    Serial.println("hhhhhhhhhhhhhhhhhhh");

  }else if(lcdBtn == LcdBtn::btnDOWN){ // arreter le remplissage
    d_lcdController.clear();
    d_lcdController.printMsg("arrete de remplissage");
    d_systemState.setMachine(EtatMachine::Fini);
    d_pompeControler.of();
    d_ledController.vertOn();
    delay(1000);

  }else{
   if(d_systemState.is(EtatMachine::Fini)){
    if(!estPersent()){
      d_systemState.setMachine(EtatMachine::AttenteBouteille);
      d_pompeControler.of();
      d_ledController.vertOn();
      reconfigurer();
    }
   }else if(estPersent()){
    if(estRempli()){
      d_systemState.setMachine(EtatMachine::Fini);
      d_pompeControler.of();
      d_ledController.vertOn();
    }else{
      d_systemState.setMachine(EtatMachine::Remplissage);
      d_pompeControler.on();
      d_ledController.rougeOn();
      String msg ="volume : "+String(d_totalemL)+" ml";
      d_lcdController.printMsg(msg);
    }
   }else{
    d_systemState.setMachine(EtatMachine::AttenteBouteille);
    d_pompeControler.of();
    d_ledController.vertOn();
    reconfigurer();
   }
  }
}
bool MachineController::estPersent(){
  return d_ultrasonicController.distance() <= 5;
}
bool MachineController::estRempli(){
  return d_totalemL >= MAXML;
}
void MachineController::reconfigurer(){
  d_totalemL = 0;
  d_fluxController.redemarrer();
}
LcdBtn MachineController::lireBtn(){
  return d_lcdController.lireBtn();
}
SystemState MachineController::state() const{
  return d_systemState;
}