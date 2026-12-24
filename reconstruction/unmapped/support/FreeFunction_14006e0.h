// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14006e0, Request14006e0, payload14006e0, Context14006e0, operations14006e0, owner14006e0, result14006e0, state14006e0, Callback14006e0, Operations14006e0, Empty14006e0, Label14006e0, First14006e0, Second14006e0, Try14006e0, Fallback14006e0, unknown00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Request14006e0 {
    char unknown00[0x28];
    void* payload14006e0;
};

struct Context14006e0 {
    const void* operations14006e0;
    void* owner14006e0;
    void** result14006e0;
    void* state14006e0;
};

using Callback14006e0 = void (*)(Context14006e0*);
extern "C" const void* const Operations14006e0[];
extern "C" const char Empty14006e0[], Label14006e0[];
extern "C" void First14006e0(Context14006e0*);
extern "C" void Second14006e0(Context14006e0*);
extern "C" bool Try14006e0(Context14006e0*, const char*, Callback14006e0, Request14006e0*);
extern "C" void Fallback14006e0(Context14006e0*, const char*, Callback14006e0, void**, bool, bool);

void Function14006e0(void* owner, Request14006e0* request, void** result, void* state);
