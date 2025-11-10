#ifndef LCDCONTROLLER_H
#define LCDCONTROLLER_H
#include"LiquidCrystal.h"
#include "ComposantElectronique.h"
#include "status.h"
// status : vide ,
class LcdController : ComposantElectronique{
    public:
    LcdController();
    void init() const override;
    void printState(state::SystemState ss) const;

    
    private :
    LiquidCrystal d_lcd ;
 
};
#endif