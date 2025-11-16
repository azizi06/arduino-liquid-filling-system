#include "UltrasonicController.h"


UltrasonicController::UltrasonicController(byte pinTrig,byte pinEcho):d_pinTrig{pinTrig},d_pinEcho{pinEcho}{

}
void UltrasonicController::init() const{
  pinMode(d_pinTrig, OUTPUT); 
  pinMode(d_pinEcho, INPUT); 
}
bool UltrasonicController::estPresent() const{
  return  distance() <= d_critaire;
}
float UltrasonicController::distance()const{
    digitalWrite(ultrasonicController.d_pinTrig, LOW); 
   delayMicroseconds(d_delay1); 
   digitalWrite(ultrasonicController.d_pinTrig, HIGH); 
   delayMicroseconds(d_delay2); 
   digitalWrite(ultrasonicController.d_pinTrig, LOW); 
   // Écoute de l'écho 
   float duree = pulseIn(ultrasonicController.d_pinEcho, HIGH); 
   // Calcul de la distance 
   float distance = duree*d_vitesseSon/2;
   Serial.print("distance : ");
   Serial.println(distance);
   return distance;
}