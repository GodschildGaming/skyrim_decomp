// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Type36c9d0, name36c9d0, parent36c9d0, target36c9d0, Receiver36c9d0, Slot036c9d0, Slot136c9d0, Slot236c9d0, Apply36c9d0, State36c9d0, Update36c9d0, Lookup36c9d0, Object36c9d0, Reserved036c9d0, Reserved136c9d0, GetType36c9d0, unknown36c9d0, state36c9d0, Context36c9d0, prefix36c9d0, object36c9d0, Input36c9d0, data36c9d0, value36c9d0, Function36c9d0, IsCompatible36c9d0: GUESS(low)
#pragma once

struct Type36c9d0 {
    const char* name36c9d0;
    const Type36c9d0* parent36c9d0;
};
extern const Type36c9d0 target36c9d0;

struct Receiver36c9d0 {
    virtual void Slot036c9d0() = 0;
    virtual void Slot136c9d0() = 0;
    virtual void Slot236c9d0() = 0;
    virtual void Apply36c9d0(float) = 0;
};

struct State36c9d0;
void Update36c9d0(State36c9d0*, float);
Receiver36c9d0* Lookup36c9d0(State36c9d0*);

struct Object36c9d0 {
    virtual void Reserved036c9d0() = 0;
    virtual void Reserved136c9d0() = 0;
    virtual const Type36c9d0* GetType36c9d0() = 0;
    unsigned char unknown36c9d0[8];
    State36c9d0* state36c9d0;
};

struct Context36c9d0 {
    unsigned char prefix36c9d0[32];
    Object36c9d0* object36c9d0;
};

struct Input36c9d0 {
    unsigned char data36c9d0[16];
    float value36c9d0;
};

void Function36c9d0(Context36c9d0* context, const Input36c9d0* input);
