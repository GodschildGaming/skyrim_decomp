// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc87e0, Objectdc87e0, Pooldc87e0, PoolMethodsdc87e0, primarydc87e0, secondarydc87e0, taildc87e0, pooldc87e0, DestroyTaildc87e0, DestroySeconddc87e0, DestroyFirstdc87e0, DestroyBasedc87e0, Freedc87e0, methods, otherMethods, tailMethods, first, second, reserved, unknown, unused, release: GUESS(low)
#pragma once

struct Objectdc87e0 {
    const void* methods;
    unsigned char reserved[0x18];
    const void* otherMethods;
    unsigned char unknown[0x40];
    unsigned char first[0x48];
    unsigned char second[0x20];
    const void* tailMethods;
    unsigned char unused[0x38];
};

struct Pooldc87e0;
struct PoolMethodsdc87e0 {
    void (*reserved[12])();
    void (*release)(Pooldc87e0*, Objectdc87e0*);
};
struct Pooldc87e0 {
    PoolMethodsdc87e0* methods;
};

extern "C" {
    extern const void* primarydc87e0[];
    extern const void* secondarydc87e0[];
    extern const void* taildc87e0[];
    extern Pooldc87e0* pooldc87e0;
    void DestroyTaildc87e0(const void** tail);
    void DestroySeconddc87e0(void* second);
    void DestroyFirstdc87e0(void* first);
    void DestroyBasedc87e0(Objectdc87e0* object);
    void Freedc87e0(Objectdc87e0* object, unsigned long long size);
}

Objectdc87e0* Functiondc87e0(Objectdc87e0* object, unsigned flags);
