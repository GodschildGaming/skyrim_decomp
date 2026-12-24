// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona22920, Statea22920, unknown, disabled, Sinka22920, slot0, slot1, report, Checka22920, Submita22920, g_errora22920: GUESS(low)
#pragma once

struct Statea22920 {
    unsigned char unknown[0x24];
    bool disabled;
};

struct Sinka22920 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void report(const char*, unsigned, unsigned) = 0;
};

extern "C" {
    int Checka22920(void*);
    void Submita22920(Statea22920*, void*, unsigned, unsigned, Sinka22920*);
    extern const char g_errora22920[];
}

bool Functiona22920(Statea22920* state, void* input, unsigned mode, unsigned id, Sinka22920* sink);
