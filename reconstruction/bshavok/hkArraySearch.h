// Source exposure: mixed (community declarations through hkArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArraySearch, IndexOf, a_array, a_item, i: GUESS(low); the search that six compared functions share
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstdint>

#include "hkArray.h"

// A search helper for Havok arrays; the shared hkArray.h has none.
struct hkArraySearch
{
    // Returns the index of the first entry equal to the item, or -1 when there is none.
    template <class T>
    static std::int32_t IndexOf(const hkArray<T>& a_array, T a_item)
    {
        for (std::int32_t i = 0; i < a_array._size; ++i) {
            if (a_array._data[i] == a_item) {
                return i;
            }
        }
        return -1;
    }
};
