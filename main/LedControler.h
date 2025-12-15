#ifndef LEDCONTROLLER_H
#define LEDCONTROLLER_H
#include "ComposantElectronique.h"
class LedController: public  ComposantElectronique{
  public :
  const byte d_pinLed;
  LedController(byte pinLed);
  void init() const override;
  void vertOn() const; // prete pour remplire la bouteille
  void rougeOn() const;// remplissage en cours
  void off() const;
  //void off() const;

};

#endif