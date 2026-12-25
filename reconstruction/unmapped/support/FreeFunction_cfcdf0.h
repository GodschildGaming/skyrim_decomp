// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfcdf0, Blockcfcdf0, Heapcfcdf0, Methodscfcdf0, Stringcfcdf0, emptycfcdf0, copycfcdf0, size, refs, text, reserved, request, methods, tagged, heap: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include <intrin.h>

struct Blockcfcdf0 {
    std::size_t size;
    long refs;
    char text[1];
};

struct Heapcfcdf0;
struct Methodscfcdf0 {
    void* reserved[10];
    Blockcfcdf0* (*request)(Heapcfcdf0*, std::size_t, unsigned);
};

struct Heapcfcdf0 {
    Methodscfcdf0* methods;
};

struct Stringcfcdf0 {
    std::uintptr_t tagged;
    Heapcfcdf0* heap;
};

extern "C" Blockcfcdf0 emptycfcdf0;

Stringcfcdf0* Functioncfcdf0(Stringcfcdf0* result, Heapcfcdf0* heap, const char* source);

extern "C" void* copycfcdf0(void*, const void*, std::size_t);
