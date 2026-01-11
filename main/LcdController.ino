#include "LcdController.h"
LcdController::LcdController():d_lcd(8, 9, 4, 5, 6, 7){}

void LcdController::init() const{
  d_lcd.begin(16,2);

}
void LcdController::printState(const SystemState& ss){
  d_lcd.setCursor(0,1);
  d_lcd.print(to_string( ss.machine()));
}
void LcdController::printMsg(const String& msg){
  d_lcd.setCursor(0,0);
  d_lcd.print(msg);
}
void LcdController::clear(){
  d_lcd.clear();
}
LcdBtn  LcdController::lireBtn(){
  int adc_key_in = analogRead(0);   // Lecture du port analogique
  // Les valeurs qui suivent doivent être adaptées au shield
  if (adc_key_in > 1000) return LcdBtn::btnNONE;   // En principe 1023 quand aucune touche n'est pressée
  if (adc_key_in < 50)   return LcdBtn::btnRIGHT;     // 0
  if (adc_key_in < 250)  return LcdBtn::btnUP;        // 99
  if (adc_key_in < 450)  return LcdBtn::btnDOWN;      // 255
  if (adc_key_in < 650)  return LcdBtn::btnLEFT;      // 409
  if (adc_key_in < 860)  return LcdBtn::btnSELECT;    // 640
  return LcdBtn::btnNONE;
}