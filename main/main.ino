#include"Globals.h"
#include "PompeController.h"
#include "LcdController.h"
#include "MachineController.h"


MachineController mc{};
PompeControler pompeControler{p_RELAIS};
LcdController lcdController{};

void setup(){

  lcdController.init();
  pompeControler.init();
  lcdController.printState(mc.state());




}
void loop (){
  pompeControler.on();
  delay(2000);
  pompeControler.of();
  delay(3000);


}