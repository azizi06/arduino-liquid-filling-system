#include "DebitSensorController.h"
volatile unsigned long DebitSensorController ::d_nbPulse = 0;
DebitSensorController ::DebitSensorController (byte pin):d_pin{pin},d_totalemL{0.0},d_tempsPreceden{millis()},d_tauxFlux{0.0},d_fluxmL{0.0}
{}


void DebitSensorController ::init() const{
     pinMode(d_pin, INPUT_PULLUP);
     //d_tempsPreceden = millis();
     attachInterrupt(digitalPinToInterrupt(d_pin), CompteurDePulse, FALLING);

  }
unsigned long DebitSensorController ::getTotalemL() const{
   return d_totalemL;
  }
  // reset the var to the initiale state
void DebitSensorController ::redemarrer(){
   d_totalemL=0.0;
   d_tempsPreceden=millis();
   d_tauxFlux=0.0;
   d_fluxmL=0.0;
   

  }

void DebitSensorController ::CompteurDePulse(){
      d_nbPulse++;
   }

void DebitSensorController ::update(){
      if(estTempsDemajPluse()){
         detachInterrupt(digitalPinToInterrupt(d_pin));

         d_tauxFlux = (1000.0 /(millis()-d_tempsPreceden) * d_nbPulse )/ FACTEURDECALIBRATION ; // Q = F / 98, and F is pulseCount/second.
         d_tempsPreceden = millis();

         d_fluxmL = (d_tauxFlux / 60.0) * 1000.0;
         d_totalemL += d_fluxmL;

         d_nbPulse = 0;
         attachInterrupt(digitalPinToInterrupt(d_pin), CompteurDePulse, FALLING);
      }
  }


bool DebitSensorController ::estTempsDemajPluse(){
      return (millis() - d_tempsPreceden) > 1000;
}