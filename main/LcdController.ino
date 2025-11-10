#include "LcdController.h"

LcdController::LcdController():d_lcd(8, 9, 4, 5, 6, 7){}

void LcdController::init() const{
  d_lcd.begin(16,2);

}
void LcdController::printState(const SystemState& ss)const{
  d_lcd.setCursor(0,0);
  d_lcd.print("bottel : "); d_lcd.print(to_string(ss.bottle()));
  d_lcd.setCursor(0,1);
  d_lcd.print("machine : "+to_string( ss.machine()));
  delay(2000);

    d_lcd.setCursor(0,0);
  d_lcd.print("bottel : "); d_lcd.print(to_string(ss.bottle()));
  d_lcd.setCursor(0,1);
  d_lcd.print("machine : "+to_string( ss.machine()));
  delay(1000);
}