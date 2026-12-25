// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Result6a1cb0, Source6a1cb0, Owner6a1cb0, Methods6a1cb0, Resolve6a1cb0, Manager6a1cb0, Populate6a1cb0, Position6a1cb0, Attach6a1cb0, Finish6a1cb0, Function6a1cb0: GUESS(low)
// id, active, state, unknown, payload, query, getValue, methods, x, y, z: GUESS(low)
#pragma once

struct Result6a1cb0 {
    unsigned id;
    bool active;
    unsigned state;
};

struct Source6a1cb0 {
    char unknown[32];
    char payload[1];
};

struct Owner6a1cb0;
struct Methods6a1cb0 {
    void* unknown[111];
    void* (*query)(Owner6a1cb0*, unsigned);
    void* (*getValue)(Owner6a1cb0*);
};

struct Owner6a1cb0 {
    Methods6a1cb0* methods;
    char unknown[0x4c];
    float x, y, z;
};

extern "C" Source6a1cb0* Resolve6a1cb0(void*);
extern "C" void* Manager6a1cb0();
extern "C" void Populate6a1cb0(void*, Result6a1cb0*, void*, unsigned);
extern "C" void Position6a1cb0(Result6a1cb0*, float, float, float);
extern "C" void Attach6a1cb0(Result6a1cb0*, void*);
extern "C" void Finish6a1cb0(Result6a1cb0*);

Result6a1cb0* Function6a1cb0(Owner6a1cb0* owner, Result6a1cb0* result, void* input, void*, unsigned flags);
