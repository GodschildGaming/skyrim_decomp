// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8ac30, Objectd8ac30, Prefixd8ac30, Ownerd8ac30, Contextd8ac30, Argumentd8ac30, Integerd8ac30, Setd8ac30, Lookupd8ac30, reserved, slot0, slot1, kind, table, output, object, gap, runtime, count, tail: GUESS(low)
#pragma once

#include <cstdint>

struct Objectd8ac30 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual int kind() = 0;
};

struct Prefixd8ac30 {
    virtual void reserved() = 0;
    char gap[0x90];
};

struct Ownerd8ac30 : Prefixd8ac30, Objectd8ac30 {
    char tail[0x78];
    void* table;
};

struct Contextd8ac30 {
    char reserved[8];
    void* output;
    Objectd8ac30* object;
    char gap[24];
    void* runtime;
    int count;
};

void* Argumentd8ac30(Contextd8ac30*, int);
int Integerd8ac30(void*, void*);
void Setd8ac30(void*, double);
std::uint64_t Lookupd8ac30(void*, int);

void Functiond8ac30(Contextd8ac30* context);
