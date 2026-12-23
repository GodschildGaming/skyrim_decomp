// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1375240, Context1375240, Callback1375240, Register1375240, Start1375240, Failed1375240, unknown, service, gap, handle, reserved, active: GUESS(low)
#pragma once

#include <intrin.h>

struct Context1375240 {
    char unknown[0x168];
    void* service;
    char gap[0xa8];
    void* handle;
    char reserved[0xfc9];
    char active;
};

void Callback1375240(Context1375240*);
long long Register1375240(void*, void*, void (*)(Context1375240*), unsigned, void**);
__declspec(dllimport) int Start1375240(void*, unsigned, unsigned, unsigned, unsigned, unsigned, Context1375240*);
long long Failed1375240();

long long Function1375240(Context1375240* context, void* request);
