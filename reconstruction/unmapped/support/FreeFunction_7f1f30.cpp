// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7f1f30 Function7f1f30
// Adapted bodies: none
#include "FreeFunction_7f1f30.h"

// Appends a_item and a_size to a_list if fewer than 6 entries are stored.
bool Function7f1f30(List_7f1f30* a_list, void* a_item, std::uint32_t a_size)
{
    if (a_list->count4C < 6u) {
        a_list->total48 += a_size;
        a_list->sizes30[a_list->count4C] = a_size;
        a_list->items00[a_list->count4C] = a_item;
        ++a_list->count4C;
        return true;
    }

    return false;
}
