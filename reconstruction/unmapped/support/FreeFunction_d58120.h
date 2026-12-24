// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond58120, Allocatord58120, requestStorage, Poold58120, unknown, allocator, Contextd58120, pool, Ownerd58120, receiver, reserved, context, Itemd58120, references, Lookupd58120, Constructd58120, SetValued58120, Attachd58120, Released58120: GUESS(low)
#pragma once

struct Allocatord58120 {
    void* unknown[10];
    void* (*requestStorage)(Allocatord58120**, unsigned, unsigned);
};

struct Poold58120 {
    unsigned char unknown[0x520];
    Allocatord58120** allocator;
};

struct Contextd58120 {
    unsigned char unknown[0xf0];
    Poold58120* pool;
};

struct Ownerd58120 {
    void* unknown;
    void* receiver;
    void* reserved[4];
    Contextd58120* context;
};

struct Itemd58120 {
    unsigned char unknown[16];
    unsigned references;
};

extern "C" {
    void* Lookupd58120(Ownerd58120*);
    Itemd58120* Constructd58120(void*, Contextd58120*);
    void SetValued58120(Itemd58120*, void*);
    void Attachd58120(void*, Itemd58120*);
    void Released58120(Itemd58120*);
}

void Functiond58120(Ownerd58120* owner);  // compared: 0xd58120
