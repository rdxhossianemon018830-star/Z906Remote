
#include "z906remote.h"

void setup() {
    delay(1000);

    // Wait for Z906 communication
    while (z906remote::LOGI.request(VERSION) == 0) {
        delay(1000);
    }

    // Power ON
    z906remote::LOGI.on();
    delay(500);

    // Bluetooth receiver: Rear RCA Input 2, 2.1 Effect
    z906remote::LOGI.input(SELECT_INPUT_2, SELECT_EFFECT_21);
    delay(300);

    // Main Volume 70%
    z906remote::LOGI.cmd(MAIN_LEVEL, 179);
    delay(100);

    // Subwoofer Volume 60%
    z906remote::LOGI.cmd(SUB_LEVEL, 153);
}

void loop() {
    delay(1000);
}
