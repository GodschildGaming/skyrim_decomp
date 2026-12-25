// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7a2010, Name_7a2010, Record_7a2010, Array_7a2010, arrayOps_7a2010, baseOps_7a2010, Base_7a2010, Adapter_7a2010, grow_7a2010, data, first, second, value, flags, capacity, local, heap, size, ops, owner: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

struct Name_7a2010 {
    const char* data;
    Name_7a2010(const Name_7a2010&);
    ~Name_7a2010();
};

struct Record_7a2010 {
    Name_7a2010 first;
    Name_7a2010 second;
    uint64_t value;
    unsigned flags;
};

struct Array_7a2010 {
    unsigned capacity;
    union {
        Record_7a2010 local[8];
        Record_7a2010* heap;
    };
    unsigned size;
};

extern "C" {
    extern const uintptr_t arrayOps_7a2010[];
    extern const uintptr_t baseOps_7a2010[];
}

struct Base_7a2010 {
    const uintptr_t* ops;
    ~Base_7a2010() { ops = baseOps_7a2010; }
};

struct Adapter_7a2010 : Base_7a2010 {
    Array_7a2010* owner;
    explicit Adapter_7a2010(Array_7a2010* array) : Base_7a2010{arrayOps_7a2010}, owner(array) {}
};

unsigned grow_7a2010(unsigned*, Adapter_7a2010*, unsigned, unsigned);
unsigned Function7a2010(Array_7a2010*, const Record_7a2010*);
