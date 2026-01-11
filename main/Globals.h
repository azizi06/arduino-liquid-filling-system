#ifndef GLOBALS_H
#define GLOBALS_H
// p port Port
constexpr byte p_LED{13};
constexpr byte p_RELAIS{12};
constexpr byte p_ultrasonic_trig{11};
constexpr byte p_ultrasonic_echo{2};
constexpr byte p_debit{3};



#include <LiquidCrystal.h>
// Création de l'objet lcd (avec les différents ports numériques qu'il utilise)

// Variables
constexpr byte c_lcd_key     = 0;
constexpr byte c_adc_key_in  = 0;



#endif