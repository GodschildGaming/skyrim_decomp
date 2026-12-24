// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond5b600, Allocatord5b600, Contextd5b600, Ownerd5b600, Created5b600, Released5b600, Refreshd5b600, Enabled5b600, methods, unused, requestStorage, reserved, allocator, unknown, flags, context, gap, object: GUESS(low)
#pragma once

struct Allocatord5b600 {
    struct {
        void (*unused[10])();
        void* (*requestStorage)(Allocatord5b600*, unsigned long long, unsigned);
    }* methods;
};

struct Contextd5b600 {
    unsigned char reserved[0x38];
    Allocatord5b600* allocator;
    unsigned char unknown[0x25a0];
    unsigned flags;
};

struct Ownerd5b600 {
    unsigned char reserved[0x118];
    Contextd5b600* context;
    unsigned char gap[0x200];
    void* object;
};

extern "C" void* Created5b600(void*);
extern "C" void Released5b600(void*);
extern "C" void Refreshd5b600(Ownerd5b600*);
extern "C" void Enabled5b600(void*, bool);

void Functiond5b600(Ownerd5b600* owner, bool enabled);
