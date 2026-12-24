// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock104b6d0, Acquire104b6d0, Release104b6d0, State104b6d0, prefix104b6d0, lock104b6d0, Context104b6d0, reserved104b6d0, state104b6d0, Record104b6d0, unknown104b6d0, value104b6d0, Source104b6d0, Methods104b6d0, slots104b6d0, GetRecord104b6d0, GetContext104b6d0, methods104b6d0, g_enabled104b6d0, Guard104b6d0, context104b6d0, Function104b6d0: GUESS(low)
#pragma once

struct Lock104b6d0 {
    void Acquire104b6d0();
    void Release104b6d0();
};

struct State104b6d0 {
    unsigned char prefix104b6d0[0xc598];
    Lock104b6d0 lock104b6d0;
};

struct Context104b6d0 {
    unsigned char reserved104b6d0[0x430];
    State104b6d0* state104b6d0;
};

struct Record104b6d0 {
    unsigned char unknown104b6d0[0x38];
    void* value104b6d0;
};

struct Source104b6d0;
struct Methods104b6d0 {
    void (*slots104b6d0[39])();
    Record104b6d0* (*GetRecord104b6d0)(Source104b6d0*);
    Context104b6d0* (*GetContext104b6d0)(Source104b6d0*);
};

struct Source104b6d0 {
    Methods104b6d0* methods104b6d0;
};

extern "C" {
    extern bool g_enabled104b6d0;
}

struct Guard104b6d0 {
    Context104b6d0* context104b6d0;

    inline explicit Guard104b6d0(Context104b6d0* context) : context104b6d0(context)
    {
        if (context && context->state104b6d0 && g_enabled104b6d0)
            context->state104b6d0->lock104b6d0.Acquire104b6d0();
    }

    inline ~Guard104b6d0()
    {
        if (context104b6d0 && context104b6d0->state104b6d0 && g_enabled104b6d0)
            context104b6d0->state104b6d0->lock104b6d0.Release104b6d0();
    }
};

void* Function104b6d0(Source104b6d0* source);
