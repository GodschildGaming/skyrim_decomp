// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe98390 Functione98390
// Adapted bodies: none.
#include "FreeFunction_e98390.h"

static inline long long lowerBounde98390(const Rangee98390* range, const Recorde98390* key, Ordere98390 comparator)
{
    long long start = 0;
    long long remaining = range->count;
    while (remaining > 0) {
        const auto half = remaining >> 1;
        const auto middle = start + half;
        const unsigned long long index = range->indices[middle];
        const auto& record = comparator.storage->pages[index >> 10][index & 0x3ff];
        bool less;
        if (record.first != key->first)
            less = record.first < key->first;
        else
            less = record.second < key->second;
        if (less) {
            start = middle + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return start;
}

// Find the lower bound of a two-part key in a sorted range of paged records.
long long Functione98390(const Rangee98390* range, const Recorde98390* key, Ordere98390 order)
{
    return lowerBounde98390(range, key, order);
}
