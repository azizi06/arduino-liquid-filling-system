#include "Status.h"
using namespace state
SystemState::SystemState():d_machine{state::MachineStatus::Starting},d_bottel{state::BottleStatus::NotFound}{}