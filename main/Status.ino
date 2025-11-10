#include "Status.h"
SystemState::SystemState():d_machine{MachineStatus::Starting},d_bottle{BottleStatus::NotFound}{} 
    MachineStatus SystemState::machine() const{
      return d_machine;
    }
    BottleStatus SystemState::bottle() const{
      return d_bottle;
    }