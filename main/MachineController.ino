#include "MachineController.h"
MachineController::MachineController():d_systemState{}{

}
SystemState MachineController::state() const{
  return d_systemState;
}