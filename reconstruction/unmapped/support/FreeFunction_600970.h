// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function600970, Handle600970, Service600970, State600970, g_state600970, g_service600970, g_key600970, Initialize600970, Available600970, Update600970, Fetch600970, Notify600970, value, enabled, current, expected, unknown, ~Handle600970: GUESS(low)
#pragma once

struct Handle600970 {
    void* value;
    Handle600970() : value(nullptr) {}
    ~Handle600970();
};

struct Service600970 {
    unsigned char unknown[10];
    bool enabled;
};

struct State600970 {
    int current;
    unsigned char unknown[12];
    int expected;
};

extern "C" {
    extern State600970 g_state600970;
    extern Service600970* g_service600970;
    extern void* g_key600970;
}
void Initialize600970(void*);
bool Available600970(Service600970*, void**);
void Update600970(State600970*, void*, unsigned);
bool Fetch600970(Service600970*, void*, Handle600970*);
void Notify600970();

void Function600970(unsigned mode, void*, void* input);
