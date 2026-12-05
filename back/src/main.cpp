#include "z906remote.h"

void setup() {
    delay(1000);

    // Z906-এর সঙ্গে যোগাযোগ না হওয়া পর্যন্ত অপেক্ষা
    while (z906remote::LOGI.request(VERSION) == 0) {
        delay(1000);
    }

    // Z906 চালু
    z906remote::LOGI.on();
    delay(300);

    // AUX ইনপুট নির্বাচন
    z906remote::LOGI.input(SELECT_INPUT_AUX);
    delay(300);

    // Main Volume 50%
    z906remote::LOGI.cmd(MAIN_LEVEL, 128);
    delay(100);

    // Subwoofer Volume 50%
    z906remote::LOGI.cmd(SUB_LEVEL, 128);
}

void loop() {
    delay(1000);
}