// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// List12985c0, reset12985c0, Function12985c0, Text12985c0, State12985c0, storage, items, reserved, capacity, count, prefix, first, second, enabled, gap, third, fourth, mode, defaults, list, last, g_empty12985c0, setText12985c0, clearList12985c0: GUESS(low)
#pragma once

struct Text12985c0 { char storage[16]; };

struct List12985c0;
extern "C" void clearList12985c0(List12985c0*);

struct List12985c0 {
    void* items;
    unsigned long long reserved;
    unsigned count;
    unsigned capacity;

    void reset12985c0() {
        if (items) {
            clearList12985c0(this);
            count = 0;
        }
    }
};

struct State12985c0 {
    char prefix[0x28];
    Text12985c0 first;
    Text12985c0 second;
    bool enabled;
    char gap[7];
    Text12985c0 third;
    Text12985c0 fourth;
    unsigned mode;
    unsigned long long defaults;
    List12985c0 list;
    Text12985c0 last;
};

extern "C" {
extern const char g_empty12985c0[];
void setText12985c0(Text12985c0*, const char*, unsigned);
}

void Function12985c0(State12985c0* state);
