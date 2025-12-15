#include "FlowSensorControler.h"
volatile unsigned long DebitSensorControler::d_nbPulse = 0;
DebitSensorControler::DebitSensorControler(byte pin):d_pin{pin},d_totalemL{0.0},d_tempsPreceden{millis()},d_tauxFlux{0.0},d_fluxmL{0.0}
{}


void DebitSensorControler::init() const{
     pinMode(d_pin, INPUT_PULLUP);
     //d_tempsPreceden = millis();
     attachInterrupt(digitalPinToInterrupt(d_pin), CompteurDePulse, FALLING);

  }
unsigned long DebitSensorControler::getTotalemL() const{
   return d_totalemL;
  }
  // reset the var to the initiale state
void DebitSensorControler::redemarrer(){
   d_totalemL=0.0;
   d_tempsPreceden=millis();
   d_tauxFlux=0.0;
   d_fluxmL=0.0;
   

  }

void DebitSensorControler::CompteurDePulse(){
      d_nbPulse++;
   }

void DebitSensorControler::update(){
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


bool DebitSensorControler::estTempsDemajPluse(){
      return (millis() - d_tempsPreceden) > 1000;
}