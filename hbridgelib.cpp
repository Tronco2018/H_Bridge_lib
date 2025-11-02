#include <Arduino.h>
#include "hbridgelib.h"

//MOTOR

MOTOR::MOTOR(pin_1, pin_2){
    this->pin_1 = pin_1;
    this->pin_2 = pin_2;
}
void MOTOR::alt(){
    digitalWrite(pin_1, LOW);
    digitalWrite(pin_2, LOW);
}
void MOTOR::clockwise(){
    alt();
    digitalWrite(pin_1, HIGH);
}
void MOTOR::anticlockwise(){
    alt();
    digitalWrite(pin_2, HIGH);
}
