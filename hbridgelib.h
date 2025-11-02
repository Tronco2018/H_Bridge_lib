#ifndef hbridgelib_H
#define htbridgelib_H

struct MotorA{
    short pin_A;
    short pin_B;
};
struct MotorB{
    short pin_A;
    short pin_B;
};

void A_clockwise();
void A_anticlockwise();

void B_clockwise();
void B_anticlockwise();


#endif