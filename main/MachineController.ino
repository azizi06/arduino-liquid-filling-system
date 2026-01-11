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
  d_lcdController.printState(d_systemState.machine)
  delay(1500)

}
void MachineController::executer(){
  d_fluxController.update();
  d_ultrasonicController.update();
  d_totalemL = d_fluxController.getTotalemL();
  d_distance = d_ultrasonicController.distance();

  Serial.print("volume total : ");
  Serial.println(d_totalemL);
  Serial.print("distance : ");
  Serial.println(d_distance);

  if(d_ultrasonicController.distance() >= 30){ // apres le remplissage init l'etat du systéme
      d_fluxController.redemarrer();
      d_totalemL=0;
      Serial.println("redemarrer"); 
      d_ledController.vertOn();
   }
   // Émission d'un signal de durée 10 microsecondes 
   if(d_ultrasonicController.estPresent() && d_totalemL <= MAXML ){ // remplissage encours
      Serial.println("la bouteille est present"); 
      d_ledController.rougeOn();
      d_pompeControler.on();

   }else{  //prete pour remplissage
    Serial.println("en attente"); 
    d_pompeControler.of();
   }


}

SystemState MachineController::state() const{
  return d_systemState;
}