// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function527b60, Source_527b60, displacement_527b60, retain_527b60, release_527b60, Reference_527b60, target_527b60, Entry_527b60, source_527b60, reference_527b60, List_527b60, capacity_527b60, embedded_527b60, heap_527b60, count_527b60, AllocationBase_527b60, Adapter_527b60, list_527b60, append_527b60: GUESS(low)
#pragma once

#include <new>

struct Source_527b60 {
    char unknown[0x20];
    signed char displacement_527b60;
};

void retain_527b60(void*);
void release_527b60(void*);

struct Reference_527b60 {
    void* target_527b60;

    explicit Reference_527b60(void* target) : target_527b60(target)
    {
        if (target)
            retain_527b60(target);
    }

    Reference_527b60(const Reference_527b60& other)
    {
        if (other.target_527b60)
            retain_527b60(other.target_527b60);
        target_527b60 = other.target_527b60;
    }

    ~Reference_527b60()
    {
        if (target_527b60)
            release_527b60(target_527b60);
    }
};

struct Entry_527b60 {
    Source_527b60* source_527b60;
    Reference_527b60 reference_527b60;

    Entry_527b60(Source_527b60* source, const Reference_527b60& reference)
        : source_527b60(source), reference_527b60(reference) {}
};

struct List_527b60 {
    int capacity_527b60;
    union {
        Entry_527b60 embedded_527b60[1];
        Entry_527b60* heap_527b60;
    };
    unsigned count_527b60;
};

struct AllocationBase_527b60 {
    virtual ~AllocationBase_527b60() = default;
};

struct Adapter_527b60 : AllocationBase_527b60 {
    List_527b60* list_527b60;

    explicit Adapter_527b60(List_527b60* list) : list_527b60(list) {}
    ~Adapter_527b60() override;
};

inline Adapter_527b60::~Adapter_527b60() = default;

unsigned append_527b60(unsigned*, const AllocationBase_527b60&, unsigned, unsigned);

void Function527b60(List_527b60* list, char* cursor);
