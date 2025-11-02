
# H-Bridge Library (H_Bridge_lib)

Lightweight C++ library to control a dual H-bridge (two motors) intended for Arduino-style platforms.

This repository contains a minimal `H_BRIDGE` wrapper and a `MOTOR` helper class implemented in `src/` that make it easy to drive two DC motors (clockwise, anticlockwise, stop/alt).

## Contents

- `src/hbridgelib.h` — Public header with `MOTOR` and `H_BRIDGE` class declarations.
- `src/hbridgelib.cpp` — Implementation (Arduino-style, uses `digitalWrite`/`LOW`/`HIGH`).

## Features

- Simple API for two motors (A and B).
- Start/stop and direction control methods.
- Intended for use on Arduino or other microcontroller environments that provide `digitalWrite` and `Arduino.h`.

## Requirements

- Arduino core (or compatible) — the implementation includes `Arduino.h` and uses `digitalWrite`.
- A development environment such as the Arduino IDE or PlatformIO.

## Quick usage

Place the `src/` files in your Arduino sketch folder or add them as a library source. Then in your sketch (example):

```cpp
#include "hbridgelib.h"

// Example pins (change to match your wiring)
const short A1 = 2; // motor A pin 1
const short A2 = 3; // motor A pin 2
const short B1 = 4; // motor B pin 1
const short B2 = 5; // motor B pin 2

H_BRIDGE bridge(A1, A2, B1, B2);

void setup() {
		// Initialize motor control pins if needed (digitalWrite/pinMode in your platform)
}

void loop() {
		bridge.A_Cw();   // Motor A clockwise
		delay(1000);
		bridge.A_Acw();  // Motor A anticlockwise
		delay(1000);
		bridge.A_alt();  // Motor A stop

		bridge.B_Cw();
		delay(1000);
		bridge.B_Acw();
		delay(1000);
		bridge.B_alt();

		bridge.G_alt();  // Stop both motors
		delay(2000);
}
```

## API summary

From `src/hbridgelib.h`:

- class MOTOR
	- MOTOR(short pin_1, short pin_2) — constructor that stores the two control pins for the motor.
	- void clockwise() — run motor clockwise (sets the appropriate pin HIGH).
	- void anticlockwise() — run motor anticlockwise (sets the appropriate pin HIGH).
	- void alt() — stop/alternate: sets both pins LOW.

- class H_BRIDGE
	- H_BRIDGE(short pin_A1A, short pin_A1B, short pin_B1A, short pin_B1B) — construct with pins for motor A and motor B.
	- void A_Cw(), A_Acw(), A_alt() — control motor A: clockwise, anticlockwise, stop.
	- void B_Cw(), B_Acw(), B_alt() — same for motor B.
	- void G_alt() — stop both motors (global stop).

## Building / Installing

Arduino IDE
- Copy `src/hbridgelib.h` and `src/hbridgelib.cpp` into your sketch folder or create a library from them and include `#include "hbridgelib.h"` in your sketch. Use the Arduino IDE to verify and upload.

PlatformIO
- Add the files to `src/` of a PlatformIO project or create a library directory under `lib/` and include the header in your code. Build with `pio run`.

CLI (AVR/GCC style builds)
- This code depends on the Arduino core; compiling it outside that environment requires providing the Arduino APIs or adapting the implementation to your platform.

## Notes & suggestions

- The implementation in `src/hbridgelib.cpp` uses `digitalWrite` and `Arduino.h`. If you want to use this on a non-Arduino platform, replace those calls with your platform-specific GPIO API.
- The current implementation does not set `pinMode` for the pins — ensure you initialize the pins as outputs in your `setup()`.
- Consider adding error checking, PWM speed control, and dead-time handling for more advanced motor control.


## Contact

Maintainer: Tronco2018

