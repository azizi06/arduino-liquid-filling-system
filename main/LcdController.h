#ifndef LCDCONTROLLER_H
#define LCDCONTROLLER_H
#include"LiquidCrystal.h"
#include "status.h"
// status : vide ,
class LcdController{
    public:
    LcdController();
    void init()
    void updateBottelState();
    void updateMachineState();
    
    private :
    LiquidCrystal d_lcd ;
};
#endif