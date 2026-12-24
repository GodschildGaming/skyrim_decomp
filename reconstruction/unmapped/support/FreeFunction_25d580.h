// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value25d580, Item25d580, value, Entry25d580, item, key, Count25d580, size, Array25d580, capacity, heap, local, count, data25d580, free25d580: GUESS(low)
#pragma once

#include <cstddef>

struct Value25d580
{
    void* value;
    ~Value25d580();
};

struct Item25d580
{
    void* value;
    ~Item25d580();
};

struct Entry25d580
{
    Value25d580 item;
    Item25d580 key;
};

struct Count25d580
{
    unsigned size;
    ~Count25d580();
};

struct Array25d580
{
    int capacity;
    union
    {
        Entry25d580* heap;
        Entry25d580 local[1];
    };
    Count25d580 count;

    Entry25d580* data25d580()
    {
        return capacity < 0 ? local : heap;
    }

    ~Array25d580();
};

void free25d580(Array25d580*);
