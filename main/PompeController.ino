#include"PompeController.h"
PompeControler::PompeControler(byte pin_relais): pin_relais{pin_relais}{}
void PompeControler::init() const {
      pinMode(pin_relais,OUTPUT);
    }
void PompeControler::on() const{
      digitalWrite(pin_relais,HIGH);
    }
void PompeControler:: of() const{
      digitalWrite(pin_relais, LOW);
    }