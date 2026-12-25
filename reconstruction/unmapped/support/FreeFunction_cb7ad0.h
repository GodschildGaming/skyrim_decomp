// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveAtcb7ad0, CopyWordscb7ad0, a_index, a_array, a_dst, a_src, a_numBytes, word: GUESS(low); the type of the elements is not known, only their size
// hkArray: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstdint>

#include "../../bshavok/hkArray.h"

// Copies a_numBytes bytes, four at a time, from the front to the back.
inline void CopyWordscb7ad0(std::uint32_t* a_dst, const std::uint32_t* a_src, std::int32_t a_numBytes)
{
    std::int32_t word = 0;
    for (std::int32_t i = 0; i < a_numBytes; i += 4) {
        a_dst[word] = a_src[word];
        ++word;
    }
}

void RemoveAtcb7ad0(int a_index, hkArray<std::uint32_t>& a_array);  // compared: 0xcb7ad0
