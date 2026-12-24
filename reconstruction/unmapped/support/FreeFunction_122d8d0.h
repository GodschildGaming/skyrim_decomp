// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122d8d0, Metrics122d8d0, Table122d8d0, slots, lower, upper, Source122d8d0, metrics, Resource122d8d0, references, State122d8d0, unknown, initial, limit, reserved, resource, finalValue, Destroy122d8d0, Free122d8d0: GUESS(low)
#pragma once

#include <intrin.h>
#include <cfloat>

struct Metrics122d8d0 {
    struct Table122d8d0 {
        void* reserved;
        float (*lower)(Metrics122d8d0*);
        void* unknown;
        float (*upper)(Metrics122d8d0*);
    }* slots;
};

struct Source122d8d0 {
    unsigned char unknown[0xf8];
    Metrics122d8d0* metrics;
};

struct Resource122d8d0 {
    long references;
};

struct State122d8d0 {
    unsigned char unknown[0x24];
    float initial;
    float limit;
    unsigned char reserved[0x2e8 - 0x2c];
    Resource122d8d0* resource;
    float finalValue;
};

void Destroy122d8d0(Resource122d8d0*);
void Free122d8d0(void*, unsigned long long);

void Function122d8d0(State122d8d0* state, Source122d8d0** source, Resource122d8d0** input);
