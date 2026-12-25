// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5c3020 Function5c3020
// Adapted bodies: none.
#include "FreeFunction_5c3020.h"

// Removes the first occurrence of a_value from a_arr and calls NotifyEmpty5c3020(true) if the array becomes empty.
void Function5c3020(SmallArray5c3020* a_arr, std::uint32_t a_value)
{
    // NOTE: original function does not check a_arr for null.
    std::uint32_t found = 0xFFFFFFFFu;
    for (std::uint32_t i = 0u; i < a_arr->size10 && found == 0xFFFFFFFFu; ++i) {
        std::uint32_t* elems = ((a_arr->capacity00 & 0x80000000u) != 0u) ? a_arr->data08.local : a_arr->data08.heap;
        if (elems[i] == a_value) {
            found = i;
        }
    }

    if (found < a_arr->size10) {
        if (a_arr->size10 == 1u) {
            std::uint32_t* elems = ((a_arr->capacity00 & 0x80000000u) != 0u) ? a_arr->data08.local : a_arr->data08.heap;
            if (elems != nullptr) {
                a_arr->size10 = 0u;
            }
        } else {
            std::uint32_t moveCount = a_arr->size10 - found - 1u;
            std::uint32_t* elems = ((a_arr->capacity00 & 0x80000000u) != 0u) ? a_arr->data08.local : a_arr->data08.heap;
            MoveElements5c3020(&a_arr->size10, elems, found, found + 1u, moveCount, sizeof(std::uint32_t));
            --a_arr->size10;
        }

        if (a_arr->size10 == 0u) {
            NotifyEmpty5c3020(true);
        }
    }
}
