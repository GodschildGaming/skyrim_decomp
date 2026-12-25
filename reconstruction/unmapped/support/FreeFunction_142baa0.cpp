// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142baa0 Function142baa0
// Adapted bodies: none.
#include "FreeFunction_142baa0.h"

// Returns inner00->base00 + inner00->size08 when inner00 is non-null, otherwise nullptr.
std::uint8_t* Function142baa0(const Obj142baa0* a_obj)
{
    // NOTE: original function does not check a_obj for null before reading inner00.
    const Inner142baa0* inner = a_obj->inner00;
    if (inner != nullptr) {
        return inner->base00 + inner->size08;
    }
    return nullptr;
}
