// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond30880, Ownerd30880, Managerd30880, Methodsd30880, released30880, managerd30880, primaryTabled30880, secondaryTabled30880, baseTabled30880, destroyBased30880, prefix, methods, primary, unknown, secondary, fields, first, second, third: GUESS(low)
#pragma once

struct Managerd30880;
struct Methodsd30880 {
    void* prefix[12];
    void (*released30880)(Managerd30880*, void*);
};

struct Managerd30880 {
    Methodsd30880* methods;
};

struct Ownerd30880 {
    const void* primary;
    void* unknown[2];
    const void* secondary;
    void* fields[10];
    void* first;
    void* second;
    void* third;
};

extern "C" {
extern Managerd30880* managerd30880;
extern const void* primaryTabled30880[];
extern const void* secondaryTabled30880[];
extern const void* baseTabled30880[];
void destroyBased30880(Ownerd30880*);
}

void Functiond30880(Ownerd30880* owner);
