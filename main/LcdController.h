#ifndef LCDCONTROLLER_H
#define LCDCONTROLLER_H
#include"LiquidCrystal.h"
#include "ComposantElectronique.h"
#include "EtatMachine.h"
class LcdController :public ComposantElectronique{
    public:
    LcdController();
    void init() const override;
    void printState(const SystemState& ss) const;

    
    private :
    LiquidCrystal d_lcd ;
 
};
#endif