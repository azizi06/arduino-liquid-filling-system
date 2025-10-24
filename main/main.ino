#include"Globals.h"
#include "PompeController.h"
PompeControler pompeControler{p_RELAIS}
setup(){
  pompeControler.init();

}
loop(){
  pompeControler.on();
  delay(2000);
  pompeControler.of();

}