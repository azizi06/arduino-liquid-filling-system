#ifndef PRESSURESENSORCONTROLLER
#define PRESSURESENSORCONTROLLER
#include "ComposantElectronique.h"
class PressureSensorController :public ComposantElectronique {
  const byte d_pin ;
  PressureSensorController(byte bin);
  void init() const ovveride;
}

#endif