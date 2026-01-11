#ifndef DEBITSENSORCONTROLLER_H
#define DEBITSENSORCONTROLLER_H
#include "ComposantElectronique.h"
// ml : millismeters
class DebitSensorController  : public ComposantElectronique{
  public:
  static constexpr float FACTEURDECALIBRATION{98.0}; // The calibration factor for the YF-S401 is 98 pulses per liter per minute
  const byte d_pin;
  
  static volatile unsigned long d_nbPulse; // Counter for the pulses from the sensor
  unsigned long d_totalemL;
  unsigned long d_tempsPreceden;             // Used to track time for flow rate calculation

  float d_tauxFlux;           // Current flow rate in L/min
  float d_fluxmL;    // Volume flowed in the last second (in mL)
 

  DebitSensorController (byte pin);

  void init() const override;
  unsigned long getTotalemL() const;
  // reset the var to the initiale state
  void redemarrer();
  //uptade the totale flow rate eache 1 seconde
  void update();

  bool estTempsDemajPluse();

  static void CompteurDePulse();


};
#endif