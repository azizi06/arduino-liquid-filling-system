#ifndef MACHINECONTROLLER_H
#define MACHINECONTROLLER_H
#include "ComposantElectronique.h"
#include "EtatMachine.h"
#include"Globals.h"
#include "PompeController.h"
#include "LcdController.h"
#include "UltrasonicController.h"
#include "LedController.h"
#include "DebitSensorController.h"

class MachineController{
  public :
  static constexpr unsigned long MAXML{40};
  MachineController(byte pinRelais=p_RELAIS,byte pinUTrig=p_ultrasonic_trig,byte pinUEcho=p_ultrasonic_echo,byte pinLED=p_LED,byte pinFlux=p_debit);
  void init();
  void executer();
  SystemState state() const;
  
  private:
  unsigned long d_totalemL{0};
  unsigned long d_distance{0};
  void remplirBouteile(int volume);

  SystemState d_systemState;
  LcdController d_lcdController{};
  PompeControler d_pompeControler{p_RELAIS};
  UltrasonicController d_ultrasonicController{p_ultrasonic_trig,p_ultrasonic_echo};
  LedController d_ledController{p_LED};
  DebitSensorController  d_fluxController {p_debit};

  bool estPersent();
  bool estRempli();
  void reconfigurer();
};
#endif
