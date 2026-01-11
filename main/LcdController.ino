#include "LcdController.h"
LcdController::LcdController():d_lcd(8, 9, 4, 5, 6, 7){}

void LcdController::init() const{
  d_lcd.begin(16,2);

}
void LcdController::printState(const SystemState& ss)const{
  d_lcd.setCursor(0,1);
  d_lcd.print(""+to_string( ss.machine()));
  delay(300);
}