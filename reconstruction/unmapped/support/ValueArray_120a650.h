// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array template is the one of 0x59af80 (reconstruction/unmapped/support/ValueArray_59af80.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueArray: GUESS(low); the array of the included header
// Element120a650, object, unk38, unk40: GUESS(low) STANDIN; only the step and the destructor call are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "Object1203e30.h"
#include "ValueArray_59af80.h"

struct Element120a650
{
    Object1203e30 object;  // 00
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
};
static_assert(offsetof(Element120a650, unk38) == 0x38, "unk38 offset");

static_assert(sizeof(Element120a650) == 0x48, "the step between two elements");

extern template class ValueArray<Element120a650>;
