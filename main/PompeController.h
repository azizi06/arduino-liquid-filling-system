#include "Arduino.h"
#ifndef POMPECONTROLER_H
#define POMPECONTROLER_H
  class PompeControler{
    //relais ;
    public :
      const byte pin_relais;
    PompeControler(byte pin_relais);
    void init() const;
    void on() const;
    void of() const;

    
  }

#endif