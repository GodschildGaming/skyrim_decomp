// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6adc80, Keys6adc80, Reader6adc80, Methods6adc80, Owner6adc80, prefix, first, second, slots, read, methods, reader, GetKeys6adc80: GUESS(low)
#pragma once

struct Keys6adc80 {
    char prefix[0x548];
    void* first;
    void* second;
};

struct Reader6adc80;
struct Methods6adc80 {
    void* slots[16];
    bool (*read)(Reader6adc80*, void**, void*);
};

struct Reader6adc80 {
    Methods6adc80* methods;
};

struct Owner6adc80 {
    char prefix[0x38];
    Reader6adc80 reader;
};

extern "C" Keys6adc80* GetKeys6adc80();

bool Function6adc80(Owner6adc80* owner, void* first, void* second);
