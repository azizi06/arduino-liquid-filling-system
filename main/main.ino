#include"Globals.h"
#include "PompeController.h"
PompeControler pompeControler{p_RELAIS};
LiquidCrystal lcd(8, 9, 4, 5, 6, 7);
void setup(){
  lcd.begin(16,2);
  lcd.setCursor(0,0);
  lcd.print("uha");
  lcd.setCursor(4,2);
  lcd.print("lazizi");

  pompeControler.init();




}
void loop (){
  pompeControler.on();
  delay(2000);
  pompeControler.of();
  delay(3000);


}