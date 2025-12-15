#include"Globals.h"
#include "PompeController.h"
#include "LcdController.h"
#include "MachineController.h"
#include "UltrasonicController.h"
#include "LedControler.h"
#include "FlowSensorControler.h"


MachineController mc{};
PompeControler pompeControler{p_RELAIS};
LcdController lcdController{};
UltrasonicController ultrasonicController{p_ultrasonic_trig,p_ultrasonic_echo};
LedController ledController{p_LED};
DebitSensorControler fluxController {p_debit};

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

  //test :
   // Émission d'un signal de durée 10 microsecondes 
   if(ultrasonicController.estPresent() && totalemL <= MAXML ){
      Serial.println("la bouteille est present"); 
      ledController.rougeOn();
      pompeControler.on();

      


   }else{
    Serial.println("en attente");
    ledController.vertOn();
    pompeControler.of();
   }

   if(ultrasonicController.distance() >= 30){
      fluxController.redemarrer();
      totalemL=0;
      Serial.println("redemarrer"); 
      ledController.vertOn();
   }

  delay(1000);
}