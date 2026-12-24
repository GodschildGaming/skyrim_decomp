// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf228e0, State_f228e0, Object_f228e0, data, state, unknown, Init_f228e0, Prepare_f228e0, Process_f228e0: GUESS(low)
#pragma once

struct State_f228e0 {
    char unknown[0x60];
    void* data;
};

struct Object_f228e0 {
    char unknown[0x40];
    State_f228e0* state;
};

extern "C" void Init_f228e0(State_f228e0*);
extern "C" void Prepare_f228e0(State_f228e0*);
extern "C" void Process_f228e0(float, Object_f228e0*, Object_f228e0*, void*);

void Functionf228e0(float time, Object_f228e0* first, Object_f228e0* second, void* context);
