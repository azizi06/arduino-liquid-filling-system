#include "Arduino.h"
#ifndef POMPECONTROLER_H
#define POMPECONTROLER_H
#include "ComposantElectronique.h"

class PompeControler : public ComposantElectronique{
    //relais ;
    public :
      const byte d_pinRelais;
    PompeControler(byte pinRelais);
    void init() const override;
    void on() const;
    void of() const;

    
  };

#endif