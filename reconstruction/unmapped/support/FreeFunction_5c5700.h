// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5c5700, State_5c5700, Actor_5c5700, Values_5c5700, ActorTable_5c5700, ValueTable_5c5700, reserved, rest, unknown, source, index, table, values, slots, getTarget, read, resolve_5c5700, refresh_5c5700, apply_5c5700, limit_5c5700, scale_5c5700: GUESS(low)
#pragma once

struct Actor_5c5700;
struct Values_5c5700;

struct ActorTable_5c5700 {
    void (*slots[112])();
    void* (*getTarget)(Actor_5c5700*);
};

struct ValueTable_5c5700 {
    void (*reserved)();
    float (*read)(Values_5c5700*, unsigned);
};

struct Values_5c5700 {
    ValueTable_5c5700* table;
};

struct Actor_5c5700 {
    ActorTable_5c5700* table;
    unsigned char unknown[176];
    Values_5c5700 values;
};

struct State_5c5700 {
    unsigned char unknown[80];
    void* source;
    unsigned char rest[56];
    unsigned index;
};

extern "C" {
    Actor_5c5700* resolve_5c5700(void*);
    void refresh_5c5700(State_5c5700*);
    void apply_5c5700(void*, float);
    extern const float limit_5c5700;
    extern const float scale_5c5700;
}

void Function5c5700(State_5c5700* state);
