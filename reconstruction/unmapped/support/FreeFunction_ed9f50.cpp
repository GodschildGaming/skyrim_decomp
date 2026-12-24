// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed9f50 Functioned9f50
// Adapted bodies: none.
#include "FreeFunction_ed9f50.h"

static inline void swapItems_ed9f50(Item_ed9f50*& a, Item_ed9f50*& b)
{
    auto temp = a;
    a = b;
    b = temp;
}

// Partition the range by the first key and return the final pivot index.
unsigned Functioned9f50(List_ed9f50* list, void*, unsigned left, unsigned right)
{
    const unsigned first = left;
    Item_ed9f50*& pivot = list->items[first];
    while (left < right) {
        while (left < right && list->items[right]->key > pivot->key)
            --right;
        while (left < right && list->items[left]->key <= pivot->key)
            ++left;
        if (left < right) {
            swapItems_ed9f50(list->items[left], list->items[right]);
        }
    }
    swapItems_ed9f50(list->items[first], list->items[right]);
    return right;
}
