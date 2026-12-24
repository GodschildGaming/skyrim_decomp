// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function66de30, Setting_66de30, prefix, value, lookup_66de30, notify_66de30, primary_66de30, first_66de30, second_66de30: GUESS(low)
#pragma once

struct Setting_66de30 {
    unsigned char prefix[0x34];
    float value;
};

extern "C" {
    Setting_66de30* lookup_66de30(unsigned);
    void notify_66de30(void**, unsigned);
    extern void* primary_66de30;
    extern void* first_66de30;
    extern void* second_66de30;
}

int Function66de30(void*, const unsigned* id);
