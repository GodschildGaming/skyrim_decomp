// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionda4f00, Factoryda4f00, Opsda4f00, Poolda4f00, Contextda4f00, Sourceda4f00, Productda4f00, Bindingda4f00, Stateda4f00, unused, allocateda4f00, ops, prefix, pool, context, primary, binding, state, reserved, baseda4f00, initda4f00, lookupda4f00, attachda4f00, primaryOpsda4f00, bindingOpsda4f00: GUESS(low)
#pragma once

#include <cstddef>

struct Poolda4f00;
struct Opsda4f00 {
    void* unused[10];
    void* (*allocateda4f00)(Poolda4f00*, std::size_t, unsigned);
};
struct Poolda4f00 {
    Opsda4f00* ops;
};
struct Contextda4f00 {
    unsigned char prefix[0x520];
    Poolda4f00* pool;
};
struct Sourceda4f00 {
    unsigned char prefix[0xf0];
    Contextda4f00* context;
};

struct Factoryda4f00;
struct Bindingda4f00 {
    const void* ops;
    unsigned char reserved[0x40];
};
struct Stateda4f00 {
    unsigned char reserved[0x20];
};
struct Productda4f00 {
    const void* primary;
    unsigned char reserved[0x18];
    Bindingda4f00 binding;
    Stateda4f00 state;
};

extern const void* const primaryOpsda4f00[];
extern const void* const bindingOpsda4f00[];
void baseda4f00(Productda4f00*, Sourceda4f00*);
void initda4f00(Stateda4f00*);
void* lookupda4f00(Contextda4f00*, unsigned);
void attachda4f00(Bindingda4f00*, Contextda4f00**, void*);

Productda4f00* Functionda4f00(Factoryda4f00*, Sourceda4f00* source);
