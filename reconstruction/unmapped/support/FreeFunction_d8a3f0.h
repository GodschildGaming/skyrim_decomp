// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8a3f0, Based8a3f0, Recordd8a3f0, Objectd8a3f0, Contextd8a3f0, prefix, unusedBase, unused1, unused2, kind, unknown, lookup, result, object, reserved, arguments, count, Argumentd8a3f0, Convertd8a3f0, Findd8a3f0, Stored8a3f0, g_failured8a3f0: GUESS(low)
#pragma once

struct Objectd8a3f0 {
    virtual void unused1() = 0;
    virtual void unused2() = 0;
    virtual int kind() = 0;
    char unknown[120];
};

struct Based8a3f0 {
    virtual void unusedBase() = 0;
    char prefix[144];
};

struct Recordd8a3f0 : Based8a3f0, Objectd8a3f0 {
    void* lookup;
};

struct Contextd8a3f0 {
    void* unknown;
    void* result;
    Objectd8a3f0* object;
    char reserved[24];
    void* arguments;
    int count;
};

extern "C" void* Argumentd8a3f0(Contextd8a3f0*, unsigned);
extern "C" int Convertd8a3f0(void*, void*);
extern "C" unsigned Findd8a3f0(void*, int);
extern "C" void Stored8a3f0(void*, double);
extern "C" const double g_failured8a3f0;

void Functiond8a3f0(Contextd8a3f0* context);
