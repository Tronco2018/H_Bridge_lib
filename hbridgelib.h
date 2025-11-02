#ifndef HBRIDGELIB_H
#define HBRIDGELIB_H

class MOTOR{
    private:
        short pin_1, pin_2;
    public:
        void clockwise();
        void anticlockwise();
        void alt();
        MOTOR(short pin_1, short pin_2);
};

class H_BRIDGE{
    private:
        MOTOR motor_A;
        MOTOR motor_B;
    public:
        void A_Cw();
        void A_Acw();
        void B_Cw();
        void B_Acw();

        void A_alt();
        void B_alt();

        void G_alt();

        H_BRIDGE(short pin_A1A, short pin_A1B, short pin_B1A, short pin_B1B);
};

#endif