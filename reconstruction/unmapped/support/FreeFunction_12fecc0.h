// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fecc0, Probe12fecc0, reserved0, reserved1, reserved2, reserved3, reserved4, reserved5, ready, Context12fecc0, prefix, state, gap, probe, key12fecc0, label12fecc0, active12fecc0, enabled12fecc0, count12fecc0, begin12fecc0, tryStart12fecc0, end12fecc0, update12fecc0, advance12fecc0: GUESS(low)
#pragma once

struct Probe12fecc0 {
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual void reserved3();
    virtual void reserved4();
    virtual void reserved5();
    virtual bool ready();
};

struct Context12fecc0 {
    char prefix[0xb960];
    int state;
    char gap[0xd828 - 0xb964];
    Probe12fecc0 probe;
};
extern "C" {
    extern int key12fecc0;
    extern const char label12fecc0[];
    bool active12fecc0(int, int);
    bool enabled12fecc0();
    int count12fecc0(int);
    void begin12fecc0(int, const char*);
    bool tryStart12fecc0(int, int);
    void end12fecc0(int, const char*);
    void update12fecc0(Context12fecc0*);
    void advance12fecc0(Context12fecc0*);
}

void Function12fecc0(Context12fecc0* context);
