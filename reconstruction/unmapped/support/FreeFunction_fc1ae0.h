// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Childfc1ae0, Operationsfc1ae0, first, destroy, unknown, clone, operations, references, Objectfc1ae0, base, value, mode, flags, reserved, child, CopyBasefc1ae0, Functionfc1ae0, source, destination, context: GUESS(low)
#pragma once

#include <cstdint>

struct Childfc1ae0;
struct Operationsfc1ae0 {
    void* first;
    void (*destroy)(Childfc1ae0*);
    void* unknown[21];
    Childfc1ae0* (*clone)(Childfc1ae0*, void*);
};

struct Childfc1ae0 {
    Operationsfc1ae0* operations;
    long references;
};

struct Objectfc1ae0 {
    char base[16];
    unsigned value;
    unsigned char mode;
    unsigned char flags;
    char reserved[34];
    Childfc1ae0* child;
};

extern "C" void CopyBasefc1ae0(const Objectfc1ae0*, Objectfc1ae0*, void*);

void Functionfc1ae0(const Objectfc1ae0* source, Objectfc1ae0* destination, void* context);  // compared: 0xfc1ae0
