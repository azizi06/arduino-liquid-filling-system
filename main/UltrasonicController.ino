#include "UltrasonicController.h"


UltrasonicController::UltrasonicController(byte pinTrig,byte pinEcho):d_pinTrig{pinTrig},d_pinEcho{pinEcho},d_distance{0}{
 
}
void UltrasonicController::init() const{
  pinMode(d_pinTrig, OUTPUT); 
  pinMode(d_pinEcho, INPUT); 
}
unsigned long  UltrasonicController::distance()const {
  return d_distance;
}
bool UltrasonicController::estPresent() const{
  return  distance() <= d_critaire;
}
void UltrasonicController::update(){
  updateDistance();
}
void UltrasonicController::updateDistance(){
    digitalWrite(ultrasonicController.d_pinTrig, LOW); 
   delayMicroseconds(d_delay1); 
   digitalWrite(ultrasonicController.d_pinTrig, HIGH); 
   delayMicroseconds(d_delay2); 
   digitalWrite(ultrasonicController.d_pinTrig, LOW); 
   // Écoute de l'écho 
   float duree = pulseIn(ultrasonicController.d_pinEcho, HIGH); 
   // Calcul de la distance 
   unsigned long distance = duree*d_vitesseSon/2;
    d_distance = distance;
}