// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function118d2b0, Context118d2b0, Methods118d2b0, unknown, unmap, reserved, bind, methods, Buffer118d2b0, prefix, context, source, fields, elementSize, resource, state, offset, unused, stride, Map118d2b0, buffer, first, count: GUESS(low)
#pragma once

#include <cstring>

struct Context118d2b0;
struct Methods118d2b0 {
    void* unknown[15];
    void (*unmap)(Context118d2b0*, void*, unsigned);
    void* reserved[2];
    void (*bind)(Context118d2b0*, unsigned, unsigned, void**, unsigned*, unsigned*);
};

struct Context118d2b0 {
    Methods118d2b0* methods;
};

struct Buffer118d2b0 {
    void* prefix;
    Context118d2b0* context;
    void* unknown;
    const unsigned char* source;
    unsigned fields[3];
    unsigned elementSize;
    void* reserved[2];
    void* resource;
    unsigned state[7];
    unsigned offset;
    unsigned unused[2];
    unsigned stride;
};

extern "C" void* Map118d2b0(Buffer118d2b0*, unsigned, unsigned);

extern "C" bool Function118d2b0(Buffer118d2b0* buffer, unsigned first, unsigned count);  // compared: 0x118d2b0
