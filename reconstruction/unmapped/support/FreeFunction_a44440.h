// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona44440, Object_a44440, release, references, Record_a44440, unknown, first, second, object, Registry_a44440, current, g_registry_a44440, Load_a44440, Read_a44440: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_a44440
{
    virtual void release(long) = 0;
    long references;
};

struct Record_a44440
{
    char unknown[16];
    unsigned first;
    unsigned second;
    Object_a44440* object;
};

struct Registry_a44440
{
    char unknown[528];
    Object_a44440* current;
};

extern "C" Registry_a44440* g_registry_a44440;
extern "C" bool Load_a44440(Record_a44440*, void*);
extern "C" bool Read_a44440(void*, unsigned*);

bool Functiona44440(Record_a44440* record, void* input);
