#include "./MachineController.h"
MachineController::MachineController(byte pinRelais,byte pinUTrig,byte pinUEcho,byte pinLED,byte pinFlux):
  d_systemState{},d_lcdController{},d_pompeControler{pinRelais},d_ultrasonicController{pinUTrig,pinUEcho},d_ledController{pinLED},d_fluxController{pinFlux}{

}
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
void MachineController::executer(){
  d_lcdController.printState(d_systemState);
  d_fluxController.update();
  d_ultrasonicController.update();
  d_totalemL = d_fluxController.getTotalemL();
  d_distance = d_ultrasonicController.distance();

  Serial.print("volume total : ");
  Serial.println(d_totalemL);
  Serial.print("distance : ");
  Serial.println(d_distance);

  if(d_ultrasonicController.estPresent()  && d_totalemL >= MAXML){ 
    //Après le remplissage, la bouteille est prête à être récupérée. 
      d_systemState.setMachine(EtatMachine::Fini);
      d_ledController.vertOn();
      d_pompeControler.of();
   } 
   else if(d_ultrasonicController.estPresent() && d_totalemL <= MAXML ){ 
      // remplissage encours
      d_systemState.setMachine(EtatMachine::Remplissage);
      d_ledController.rougeOn();
      d_pompeControler.on();

   }else{  
    //Attente Bouteille  pour remplissage
    d_systemState.setMachine(EtatMachine::AttenteBouteille);
    d_ledController.vertOn();
    d_pompeControler.of();
    // re initialiser le systeme
    d_fluxController.redemarrer();
    d_totalemL=0;
   }



   if(d_systemState.is(EtatMachine::Fini)){
    if()
   }else if(estPersent()){


   }else{
    d_systemState.setMachine(EtatMachine::AttenteBouteille);
    d_ledController.vertOn();
    d_pompeControler.of();

   }
}
bool MachineController::estPersent(){
  return d_ultrasonicController.d_distance() <= 5;
}
bool MachineController::estRempli(){
  return d_totalemL >= MAXML;
}
SystemState MachineController::state() const{
  return d_systemState;
}