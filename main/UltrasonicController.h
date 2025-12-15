#ifndef ULTRASONICCONTROLLER__H
#define ULTRASONICCONTROLLER__H
#include"ComposantElectronique.h"
class UltrasonicController:public ComposantElectronique {
    public :
    const byte d_pinTrig;
    const byte d_pinEcho;
    unsigned long d_distance;
 
    UltrasonicController(byte pinTrig,byte pinEcho);
    void init() const override;
    bool estPresent() const;
    void update();
    unsigned long distance() const;
    private:
    void updateDistance();
    static constexpr float d_vitesseSon{0.034};
    static constexpr float d_critaire{3.0};
    static constexpr byte d_delay1{5};
    static constexpr byte d_delay2{10};

};
#endif