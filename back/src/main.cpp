#include "z906remote.h"

void setup() {
    delay(1000);

    // Z906-এর সঙ্গে যোগাযোগ হওয়া পর্যন্ত অপেক্ষা
    while (z906remote::LOGI.request(VERSION) == 0) {
        delay(1000);
    }

    // Z906 চালু
    z906remote::LOGI.cmd(PWM_ON);
    delay(500);

    // ইনপুট পরিবর্তনের আগে Mute
    z906remote::LOGI.cmd(MUTE_ON);
    delay(100);

    // পেছনের RCA Input 2 নির্বাচন
    z906remote::LOGI.cmd(SELECT_INPUT_2);
    delay(300);

    // Stereo 2.1 Effect
    z906remote::LOGI.cmd(SELECT_EFFECT_21);
    delay(300);

    // Main Volume 50%
    z906remote::LOGI.cmd(MAIN_LEVEL, 128);
    delay(100);

    // Subwoofer Volume 50%
    z906remote::LOGI.cmd(SUB_LEVEL, 128);
    delay(100);

    // Mute বন্ধ
    z906remote::LOGI.cmd(MUTE_OFF);
}

void loop() {
    delay(1000);
}