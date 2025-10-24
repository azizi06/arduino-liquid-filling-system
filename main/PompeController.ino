#include"PompeController.h"
PompeControler::PompeControler(byte pin_relais): pin_relais{pin_relais}{}
void init() const {
      pintMode(pin_relais,OUTPUT);
    }
void on() const{
      digitalWrite(pin_relais,HIGH);
    }
void of() const{
      digitalWrite(pin_relais, LOW);
    }