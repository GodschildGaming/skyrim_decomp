// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array template comes from the merged header.
// SPDX-License-Identifier: CC0-1.0
// Element7a16e0, Text7a16e0, first, second, unk10: STANDIN GUESS(low); only the element size and the two destructor calls are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmallArray_19aa30.h"

struct Text7a16e0
{
    ~Text7a16e0();  // callee at 0xeb1100

    const char* data;  // 00
};

struct Element7a16e0
{
    Text7a16e0   first;        // 00
    Text7a16e0   second;       // 08
    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(Element7a16e0) == 0x20, "the step between two elements");
