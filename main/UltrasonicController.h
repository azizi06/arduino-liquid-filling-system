#ifndef ULTRASONICCONTROLLER__H
#define ULTRASONICCONTROLLER__H
#include"ComposantElectronique.h"
class UltrasonicController:public ComposantElectronique {
    public :
    static constexpr float d_vitesseSon{0.034};
    static constexpr byte d_delay1{250};
    static constexpr byte d_delay2{0};
    
    UltrasonicController(byte pinTrig,byte pinEcho);
    void init() const override;
    void update();
    unsigned long distance() const;

    private:
    
    const byte d_pinTrig;
    const byte d_pinEcho;
    unsigned long d_distance;
    
    void updateDistance();

};
#endif