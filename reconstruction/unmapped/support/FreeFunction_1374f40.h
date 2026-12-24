// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Dispatch1374f40, primary1374f40, secondary1374f40, third1374f40, fourth1374f40, defaults1374f40, Object1374f40, primary, unknown08, secondary, unknown20, third, unknown128, fourth, unknown150, mode, entries, unknown248, count, initialize1374f40, Function1374f40, object, first, second, context: GUESS(low)
#pragma once

#include <cstddef>

struct Dispatch1374f40;
extern const Dispatch1374f40 primary1374f40;
extern const Dispatch1374f40 secondary1374f40;
extern const Dispatch1374f40 third1374f40;
extern const Dispatch1374f40 fourth1374f40;
extern void* defaults1374f40;

struct Object1374f40
{
    const Dispatch1374f40* primary;
    unsigned char unknown08[0x10];
    const Dispatch1374f40* secondary;
    unsigned char unknown20[0x100];
    const Dispatch1374f40* third;
    unsigned char unknown128[0x20];
    const Dispatch1374f40* fourth;
    unsigned char unknown150[0xc0];
    unsigned mode;
    void* entries[6];
    unsigned char unknown248[0xfa0];
    unsigned count;
};

void initialize1374f40(Object1374f40*, void*, void*, void*, void*, void*);

Object1374f40* Function1374f40(Object1374f40* object, void* first, void* second, void* third, void* context);
