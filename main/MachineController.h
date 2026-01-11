#ifndef MACHINECONTROLLER_H
#define MACHINECONTROLLER_H
#include "ComposantElectronique.h"
#include "Status.h"
class MachineController{
  public :
  MachineController();
  void init();
  SystemState state() const;
  private:
  SystemState d_systemState;
  void remplirBouteile(int volume);
};
#endif
