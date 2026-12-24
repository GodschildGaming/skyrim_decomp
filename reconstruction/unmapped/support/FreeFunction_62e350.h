// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Key62e350, value, Pair62e350, first, second, Table62e350, Dispatch62e350, active62e350, inactive62e350, Adapter62e350, dispatch, owner, Index62e350, append62e350, entries, capacity, reserved, index, Function62e350, table, pair: GUESS(low)
#pragma once

#include <cstddef>
#include <new>

struct Key62e350
{
    void* value;
    Key62e350(const Key62e350&);
    ~Key62e350();
};

struct Pair62e350
{
    Key62e350 first;
    Key62e350 second;
};

struct Table62e350;
struct Dispatch62e350;
extern const Dispatch62e350 active62e350;
extern const Dispatch62e350 inactive62e350;

struct Adapter62e350
{
    const Dispatch62e350* dispatch;
    Table62e350* owner;

    inline ~Adapter62e350()
    {
        dispatch = &inactive62e350;
    }
};

struct Index62e350
{
    unsigned append62e350(Adapter62e350*, unsigned, unsigned);
};

struct Table62e350
{
    Pair62e350* entries;
    unsigned capacity;
    unsigned reserved;
    Index62e350 index;
};

unsigned Function62e350(Table62e350* table, const Pair62e350* pair);
