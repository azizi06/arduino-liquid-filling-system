#include "EtatMachine.h"
SystemState::SystemState():d_machine{EtatMachine::Demarrage}{

}
EtatMachine SystemState::machine() const{
      return d_machine;
}

void SystemState::setMachine(EtatMachine etat){
  d_machine = etat;
}

bool SystemState::is(EtatMachine etat) const{
  return d_machine == etat;
}
