// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner8339d0, Function8339d0, unk00, state: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_856750.h"

class Owner8339d0
{
public:
    bool Function8339d0() const;

    std::uint8_t unk00[0x08];   // 00
    const State_856750* state;  // 08
};
static_assert(offsetof(Owner8339d0, state) == 0x08, "Owner8339d0::state offset");
