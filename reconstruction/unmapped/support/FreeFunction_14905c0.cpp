// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14905c0 Function14905c0
// Adapted bodies: none.
#include "FreeFunction_14905c0.h"

// Return the payload address only for values of base kind two.
std::uint64_t* Function14905c0(Value14905c0* value)
{
    if (value->baseKind14905c0() == 2)
        return &value->payload;
    return nullptr;
}
