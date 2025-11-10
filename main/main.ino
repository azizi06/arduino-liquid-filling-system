#include"Globals.h"
#include "PompeController.h"
#include "LcdController.h"
#include "Systeme.h"
Systeme system();
PompeControler pompeControler{p_RELAIS};
LcdController lcdController{};

void setup(){

  lcdController.init();
  pompeControler.init();




}
void loop (){
  pompeControler.on();
  delay(2000);
  pompeControler.of();
  delay(3000);


}