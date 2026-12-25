// 0xf08a60 Functionf08a60
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_f08a60.h"

// Removes the first entry matching key by shifting trailing entries left.
bool Functionf08a60(EntryArray_f08a60* arr, std::uint32_t key) {
    for (std::uint32_t i = 0; i < arr->count0C; ++i) {
        if (arr->data00[i].key00 == key) {
            for (std::uint32_t j = i; j < arr->count0C - 1u; ++j) {
                arr->data00[j] = arr->data00[j + 1u];
            }
            --arr->count0C;
            return true;
        }
    }
    return false;
}
