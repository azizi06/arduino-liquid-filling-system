#include"Globals.h"
#include "PompeController.h"
#include "LcdController.h"
#include "MachineController.h"
#include "UltrasonicController.h"
#include "LedControler.h"


MachineController mc{};
PompeControler pompeControler{p_RELAIS};
LcdController lcdController{};
UltrasonicController ultrasonicController{p_ultrasonic_trig,p_ultrasonic_echo};
LedController ledController{p_LED};

void setup(){
  Serial.begin(9600);
  Serial.println("  ");
  Serial.println("  ");
  Serial.println("  ");
  Serial.println("  ");


  lcdController.init();
  pompeControler.init();
  lcdController.printState(mc.state());
  ultrasonicController.init();
  ledController.init();




}
void loop (){


  //test :
   // Émission d'un signal de durée 10 microsecondes 
   if(ultrasonicController.estPresent()){
      Serial.println("la bouteille est present"); 
      ledController.rougeOn();
      pompeControler.on();
      


   }else{
    Serial.println("en attente");
    ledController.vertOn();
    pompeControler.of();
   }

delay(1000);
}