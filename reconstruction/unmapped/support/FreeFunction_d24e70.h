// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond24e70, Value_d24e70, kind, Handle_d24e70, unknown, refs, Direct_d24e70, Acquire_d24e70, Convert_d24e70, Destroy_d24e70, Error_d24e70, Message_d24e70: GUESS(low)
#pragma once

#include <cstdint>

struct Value_d24e70 {
    unsigned char kind;
};

struct Handle_d24e70 {
    char unknown[16];
    unsigned refs;
};

extern void* Direct_d24e70(Value_d24e70*, void*);
extern void Acquire_d24e70(Value_d24e70*, Handle_d24e70**, void*, int, bool);
extern void* Convert_d24e70(void*, Handle_d24e70**, int);
extern void Destroy_d24e70(Handle_d24e70*);
extern void Error_d24e70(void*, const char*);
extern const char Message_d24e70[];

void* Functiond24e70(void* context, Value_d24e70* value);
