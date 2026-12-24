// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Provider_1446ae0, Methods_1446ae0, unknown, GetFlags_1446ae0, methods, Operation_1446ae0, prefix, provider, state, handle, complete, reserved, started, Callback_1446ae0, Create_1446ae0, options, callback, mode, C, Begin_1446ae0, a, b, c, d, flags, operation, LastError_1446ae0, Function1446ae0: GUESS(low)
#pragma once

#include <intrin.h>

struct Provider_1446ae0;
struct Methods_1446ae0 {
    void* unknown[10];
    unsigned (*GetFlags_1446ae0)(Provider_1446ae0*);
};

struct Provider_1446ae0 {
    Methods_1446ae0* methods;
};

struct Operation_1446ae0 {
    char prefix[0x40];
    Provider_1446ae0* provider;
    char state[0x20];
    void* handle;
    char complete;
    char reserved;
    char started;
};

void Callback_1446ae0();
long long Create_1446ae0(Provider_1446ae0* provider, void* options, void (*callback)(), int mode, void** handle);
extern "C" __declspec(dllimport) int Begin_1446ae0(void* handle, int a, int b, int c, int d, unsigned flags, Operation_1446ae0* operation);
long long LastError_1446ae0();

long long Function1446ae0(Operation_1446ae0* operation, void* options);
