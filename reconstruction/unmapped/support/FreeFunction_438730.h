// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record438730, key, Lookup438730, unknown, source, reserved, capacity, local, remote, count, primary438730, secondary438730, Function438730, lookup, context: GUESS(low)
#pragma once

struct Record438730 {
    unsigned long long key;
};

struct Lookup438730 {
    char unknown[0x10];
    void* source;
    char reserved[0x38];
    int capacity;
    union {
        unsigned char local[8];
        unsigned char* remote;
    };
    unsigned count;
};

extern "C" Record438730* primary438730(void*, void*, unsigned);
extern "C" Record438730* secondary438730(void*, void*, unsigned);

Record438730* Function438730(Lookup438730* lookup, void* context, const unsigned long long* key);  // compared: 0x438730
