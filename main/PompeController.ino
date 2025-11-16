#include"PompeController.h"
PompeControler::PompeControler(byte pinRelais): d_pinRelais{pinRelais}{}
void PompeControler::init() const {
      pinMode(d_pinRelais,OUTPUT);
    }
void PompeControler::on() const{
      digitalWrite(d_pinRelais,HIGH);
    }
void PompeControler:: of() const{
      digitalWrite(d_pinRelais, LOW);
}