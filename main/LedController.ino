#include "LedController.h"

LedController::LedController(byte pinLed):d_pinLed(pinLed){

}
  
  void LedController::init() const {
    pinMode(d_pinLed, OUTPUT);  
  }
  void LedController::vertOn() const{
      pinMode(d_pinLed, OUTPUT);  
    digitalWrite(d_pinLed, HIGH);
  } // prete pour remplire la bouteille
  void LedController::rougeOn() const{
    pinMode(d_pinLed, OUTPUT);  
    digitalWrite(d_pinLed, LOW);

  }
  void LedController::off()const{
    //pinMode(d_pinLed, INPUT);
  }