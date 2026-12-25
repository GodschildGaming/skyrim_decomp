// Source exposure: mixed (the pinned image listing; through BSTArray.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the array is that of BSTArray.h and the parts are those of PairArray_58eb10.h.
// SPDX-License-Identifier: CC0-1.0
// State5f3030, unk00, part08, unk18, part28, array38: GUESS(low) STANDIN; only the offsets and the destructors are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/PairArray_58eb10.h"

class State5f3030
{
public:
    ~State5f3030();  // compared: 0x5f3030

    std::uint64_t   unk00;     // 00
    Part10d6a0      part08;    // 08
    std::uint64_t   unk18[2];  // 18
    Part10d6a0      part28;    // 28
    BSTArray<void*> array38;   // 38
};
static_assert(offsetof(State5f3030, array38) == 0x38, "State5f3030::array38 offset");
