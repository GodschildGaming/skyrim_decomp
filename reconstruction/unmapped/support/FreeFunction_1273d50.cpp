// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1273d50 Function1273d50
// Adapted bodies: none.
#include "FreeFunction_1273d50.h"

// Destroy each pair, release its storage when available and reset the array.
void Function1273d50(Array_1273d50* array)
{
    if (!array->begin)
        return;

    auto* storage = array->begin;
    if (storage != array->end) {
        auto* end = array->end;
        for (auto* pair = storage; pair != end; ++pair) {
            if (pair)
                pair->~Pair_1273d50();
        }
        storage = array->begin;
    }
    if (context_1273d50 && free_1273d50)
        free_1273d50(storage);
    array->begin = nullptr;
    array->end = nullptr;
    array->capacity = nullptr;
}
