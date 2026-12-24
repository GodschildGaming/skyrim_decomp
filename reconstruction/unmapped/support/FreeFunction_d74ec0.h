// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object_d74ec0, primary, prefix, secondary, context, middle, tail, Allocator_d74ec0, Methods_d74ec0, reserved, release, methods, primary_d74ec0, secondary_d74ec0, base_d74ec0, allocator_d74ec0, releaseTail_d74ec0, releaseMiddle_d74ec0, releaseBase_d74ec0, object, freeSized_d74ec0, size, Functiond74ec0, flags: GUESS(low)
#pragma once

struct Object_d74ec0 {
    const void* primary;
    unsigned char prefix[16];
    const void* secondary;
    void* context;
    unsigned char middle[40];
    void* tail;
};

struct Allocator_d74ec0;
struct Methods_d74ec0 {
    void* reserved[12];
    void (*release)(Allocator_d74ec0*, Object_d74ec0*);
};

struct Allocator_d74ec0 {
    Methods_d74ec0* methods;
};

extern "C" const void* primary_d74ec0[];
extern "C" const void* secondary_d74ec0[];
extern "C" const void* base_d74ec0[];
extern "C" Allocator_d74ec0* allocator_d74ec0;
extern "C" void releaseTail_d74ec0(void** tail);
extern "C" void releaseMiddle_d74ec0(void* middle);
extern "C" void releaseBase_d74ec0(Object_d74ec0* object);
extern "C" void freeSized_d74ec0(Object_d74ec0* object, unsigned size);

extern "C" Object_d74ec0* Functiond74ec0(Object_d74ec0* object, unsigned flags);
