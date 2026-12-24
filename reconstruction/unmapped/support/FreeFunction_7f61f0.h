// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7f61f0, Object7f61f0, Reserved7f61f0, Dispose7f61f0, references, Owner7f61f0, source, Context7f61f0, input, reserved, current, owner, unknown, Limit7f61f0, Value7f61f0, Resolve7f61f0: GUESS(low)
#pragma once

struct Object7f61f0 {
    virtual void Reserved7f61f0() = 0;
    virtual void Dispose7f61f0() = 0;
    long references;
};

struct Owner7f61f0 {
    unsigned char unknown[152];
    void* source;
};

struct Context7f61f0 {
    unsigned char unknown[16];
    void* input;
    void* reserved;
    Object7f61f0* current;
    Owner7f61f0* owner;
};

extern float Value7f61f0;
extern const float Limit7f61f0;
Object7f61f0* Resolve7f61f0(void*, void*, void*, bool, bool, bool);

void Function7f61f0(Context7f61f0* context);
