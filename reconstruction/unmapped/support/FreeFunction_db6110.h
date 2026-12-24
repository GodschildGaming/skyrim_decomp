// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Factorydb6110, Allocatordb6110, Contextdb6110, Productdb6110, Partdb6110, AllocOpsdb6110, reserved, create, ops, prefix, allocator, context, PartOpsdb6110, attach, base, part, storage, active, ProductOpsdb6110, PartMethodsdb6110, Initializedb6110, Resolvedb6110, Functiondb6110, factory: GUESS(low)
#pragma once

struct Factorydb6110;
struct Allocatordb6110;
struct Contextdb6110;
struct Productdb6110;
struct Partdb6110;

struct AllocOpsdb6110 {
    void* reserved[10];
    Productdb6110* (*create)(Allocatordb6110*, unsigned, unsigned);
};
struct Allocatordb6110 { AllocOpsdb6110* ops; };
struct Contextdb6110 {
    unsigned char prefix[0x520];
    Allocatordb6110* allocator;
};
struct Factorydb6110 {
    unsigned char prefix[0xf0];
    Contextdb6110* context;
};
struct PartOpsdb6110 {
    void* reserved[13];
    void (*attach)(Partdb6110*, Contextdb6110**, void*);
};
struct Partdb6110 { const PartOpsdb6110* ops; };
struct Productdb6110 {
    const void* ops;
    unsigned char base[24];
    Partdb6110 part;
    unsigned char storage[64];
    bool active;
};

extern "C" const void* const ProductOpsdb6110[];
extern "C" const PartOpsdb6110 PartMethodsdb6110;
extern "C" void Initializedb6110(Productdb6110*, Factorydb6110*);
extern "C" void* Resolvedb6110(Contextdb6110*, unsigned);

Productdb6110* Functiondb6110(void*, Factorydb6110* factory);
