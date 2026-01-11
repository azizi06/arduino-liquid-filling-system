#include"Globals.h"
#include "MachineController.h"


MachineController mc{};
void setup(){
  mc.init();
}
void loop(){
  mc.executer();
  delay(1000);
}