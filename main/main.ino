#include"Globals.h"
#include "PompeController.h"
#include "LcdController.h"
#include "MachineController.h"
#include "UltrasonicController.h"
#include "LedController.h"
#include "DebitSensorController.h"


/* MachineController mc{};
PompeControler pompeControler{p_RELAIS};
LcdController lcdController{};
UltrasonicController ultrasonicController{p_ultrasonic_trig,p_ultrasonic_echo};
LedController ledController{p_LED};
DebitSensorController  fluxController {p_debit};

constexpr unsigned long MAXML = 40;
unsigned long totalemL{0};
unsigned long distance{0};

void setup(){
  Serial.begin(9600);
  Serial.println("  ");
  Serial.println("  ");
  Serial.println("  ");
  Serial.println("  ");

  fluxController.init();
  lcdController.init();
  pompeControler.init();
  lcdController.printState(mc.state());
  ultrasonicController.init();
  ledController.init();




}
void loop (){
  
  fluxController.update();
  ultrasonicController.update();
  totalemL = fluxController.getTotalemL();
  distance = ultrasonicController.distance();

  Serial.print("volume total : ");
  Serial.println(totalemL);
  Serial.print("distance : ");
  Serial.println(distance);

  if(ultrasonicController.distance() >= 30){ // apres le remplissage init l'etat du systéme
      fluxController.redemarrer();
      totalemL=0;
      Serial.println("redemarrer"); 
      ledController.vertOn();
   }

  //test :
   // Émission d'un signal de durée 10 microsecondes 
   if(ultrasonicController.estPresent() && totalemL <= MAXML ){ // remplissage encours
      Serial.println("la bouteille est present"); 
      ledController.rougeOn();
      pompeControler.on();

      


   }else{  //prete pour remplissage
    Serial.println("en attente");
    
    pompeControler.of();
   }



  delay(1000);
} */

MachineController mc{};
void setup(){
  mc.init();
}
void loop(){
  mc.executer();
  delay(1000);
}