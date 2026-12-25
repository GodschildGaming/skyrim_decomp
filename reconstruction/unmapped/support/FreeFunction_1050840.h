// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Data_1050840, unknown, flags, Object_1050840, data, State_1050840, object, Record_1050840, id, Registry_1050840, counter, reserved, ids, g_registry_1050840, Apply_1050840, Function1050840, state, record: GUESS(low)
#pragma once

struct Data_1050840 {
    char unknown[44];
    unsigned flags;
};
struct Object_1050840 {
    char unknown[32];
    Data_1050840 data;
};
struct State_1050840 {
    char unknown[16];
    Object_1050840* object;
};
struct Record_1050840 {
    char unknown[24];
    unsigned id;
};
struct Registry_1050840 {
    char unknown[76];
    unsigned counter;
    char reserved[128];
    unsigned ids[128];
};
extern "C" {
    extern Registry_1050840* g_registry_1050840;
    void Apply_1050840(State_1050840*, unsigned);
}

bool Function1050840(State_1050840* state, Record_1050840* record);
