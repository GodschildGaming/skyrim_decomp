// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function763f20, Source763f20, unknown, x, y, z, Object763f20, Reserved763f20, Release763f20, references, source763f20, current763f20, x763f20, y763f20, z763f20, active763f20, pending763f20, count763f20, ready763f20, started763f20, index763f20, finished763f20, limit763f20: GUESS(low)
#pragma once

#include <intrin.h>

struct Source763f20
{
    char unknown[0x54];
    float x, y, z;
};

struct Object763f20
{
    virtual void Reserved763f20() = 0;
    virtual void Release763f20() = 0;
    long references;
};

extern "C" Source763f20* source763f20;
extern "C" Object763f20* current763f20;
extern "C" float x763f20;
extern "C" float y763f20;
extern "C" float z763f20;
extern "C" bool active763f20;
extern "C" bool pending763f20;
extern "C" unsigned count763f20;
extern "C" bool ready763f20;
extern "C" bool started763f20;
extern "C" float index763f20;
extern "C" bool finished763f20;
extern "C" float limit763f20;

void Function763f20();
