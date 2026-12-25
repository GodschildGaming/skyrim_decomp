// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond18bb0, Valued18bb0, tag, unknown, flag, Interfaced18bb0, slot0d18bb0, slot1d18bb0, kindd18bb0, Based18bb0, baseSlotd18bb0, Containerd18bb0, Environmentd18bb0, fallback, Calld18bb0, result, receiver, gap, environment, count, cleard18bb0, argumentd18bb0, toIntegerd18bb0, lengthd18bb0: GUESS(low)
#pragma once

struct Valued18bb0 {
    unsigned char tag;
    char unknown[7];
    bool flag;
};

struct Interfaced18bb0 {
    virtual void slot0d18bb0() = 0;
    virtual void slot1d18bb0() = 0;
    virtual int kindd18bb0() = 0;
};

struct Based18bb0 {
    virtual void baseSlotd18bb0() = 0;
    char unknown[0x90];
};

struct Containerd18bb0 : Based18bb0, Interfaced18bb0 {};

struct Environmentd18bb0 {
    char unknown[0xe8];
    Containerd18bb0* fallback;
};

struct Calld18bb0 {
    void* unknown;
    Valued18bb0* result;
    Interfaced18bb0* receiver;
    char gap[0x18];
    Environmentd18bb0* environment;
    int count;
};

extern "C" void cleard18bb0(Valued18bb0*);
extern "C" Valued18bb0* argumentd18bb0(Calld18bb0*, int);
extern "C" int toIntegerd18bb0(Valued18bb0*, Environmentd18bb0*);
extern "C" int lengthd18bb0(Containerd18bb0*);

void Functiond18bb0(Calld18bb0* call);
