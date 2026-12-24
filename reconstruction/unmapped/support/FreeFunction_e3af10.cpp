// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe3af10 Functione3af10
// Adapted bodies: none.
#include "FreeFunction_e3af10.h"

// Initialize a range search and advance past a nonmatching first candidate.
Searche3af10* Functione3af10(Searche3af10* search, Ownere3af10* owner, long long key)
{
    search->first = nullptr;
    search->last = nullptr;
    search->flags = 0;
    search->table = &owner->table;
    Begine3af10(&owner->table, &search->cursor);
    search->owner = owner;
    search->key = key;

    auto& cursor = search->cursor;
    if (cursor.index >= 0 && static_cast<unsigned long long>(cursor.index) <
        static_cast<unsigned long long>(cursor.source->count)) {
        const auto& range = cursor.source->ranges[cursor.index];
        if ((key < range.start || key > range.start + range.length - 1) &&
            static_cast<int>(key) > range.start && cursor.index < cursor.source->count)
            ++cursor.index;
    }
    return search;
}
