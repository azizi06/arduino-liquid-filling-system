#include "LcdController.h"

LcdController::LcdController():d_lcd(8, 9, 4, 5, 6, 7){}

void LcdController::init() const{
  d_lcd.begin(16,2);

}
void LcdController::printState(state::SystemState ss){
  d_lcd.setCursor(0,0);
  d_lcd.print("bottel : "+ss.bottle());
  d_lcd.setCursor(0,1);
  d_lcd.print("machine : "+ss.machine());
  delay(1000);
}