#include <Arduino.h>
#include "hbridgelib.h"

//MOTOR

MOTOR::MOTOR(pin_1, pin_2){
    this->pin_1 = pin_1;
    this->pin_2 = pin_2;

    pinMode(pin_1, OUTPUT);
    pinMode(pin_1, OUTPUT);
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

// H_BRIDGE

H_BRIDGE::H_BRIDGE(short pin_A1A, short pin_A1B, short pin_B1A, short pin_B1B){
    this->motor_A = MOTOR(pin_A1A, pin_A1B);
    this->motor_B = MOTOR(pin_B1A, pin_B1B);
}

void H_BRIDGE::A_Cw(){
    motor_A.clockwise();
} 
void H_BRIDGE::A_Acw(){
    motor_A.anticlockwise();
}
void H_BRIDGE::A_alt(){
    motor_A.alt();
}

void H_BRIDGE::B_Cw(){
    motor_B.clockwise();
}
void H_BRIDGE::B_Acw(){
    motor_B.anticlockwise();
}
void H_BRIDGE::B_alt(){
    motor_B.alt();
}

void H_BRIDGE::G_alt(){
    motor_A.alt();
    motor_B.alt();
}