#include "Arduino.h"
#ifndef POMPECONTROLER_H
#define POMPECONTROLER_H
#include "ComposantElectronique.h"

class PompeControler : ComposantElectronique{
    //relais ;
    public :
      const byte pin_relais;
    PompeControler(byte pin_relais);
    void init() const override;
    void on() const;
    void of() const;

    
  };

#endif