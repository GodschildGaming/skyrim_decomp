// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Listd6cd40, entries, count, capacity, Ownerd6cd40, unknown, list, AllocatorOpsd6cd40, requestStorage, allocatord6cd40, initialized6cd40, storage, source, resized6cd40, context, Functiond6cd40, owner: GUESS(low)
#pragma once

#include <cstddef>

struct Listd6cd40
{
    void** entries;
    std::size_t count;
    std::size_t capacity;
};

struct Ownerd6cd40
{
    char unknown[0x70];
    Listd6cd40 list;
};

struct AllocatorOpsd6cd40
{
    void* unknown[14];
    void* (*requestStorage)(void*, Ownerd6cd40*, unsigned, unsigned*);
};

extern AllocatorOpsd6cd40** allocatord6cd40;
void* initialized6cd40(void* storage, void* source);
void resized6cd40(Listd6cd40* list, void* context, std::size_t capacity);

void Functiond6cd40(Ownerd6cd40* owner, void* source);
