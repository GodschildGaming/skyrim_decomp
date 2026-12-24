// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_12a50b0, unknown, enabled, Callback_12a50b0, operations, result, storage, active, g_service_12a50b0, g_operations_12a50b0, Available_12a50b0, Prepare_12a50b0, Execute_12a50b0, Function12a50b0, state, id: GUESS(low)
#pragma once

struct State_12a50b0 {
    char unknown[10];
    bool enabled;
};

struct Callback_12a50b0 {
    const void* operations;
    int* result;
    char storage[40];
    Callback_12a50b0* active;
};

extern "C" void* g_service_12a50b0;
extern "C" const char g_operations_12a50b0[];
extern "C" bool Available_12a50b0(void*);
extern "C" void* Prepare_12a50b0(State_12a50b0**, unsigned, Callback_12a50b0*);
extern "C" void Execute_12a50b0(void*);

int Function12a50b0(State_12a50b0** state, unsigned id);
