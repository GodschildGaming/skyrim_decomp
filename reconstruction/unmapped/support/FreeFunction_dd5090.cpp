// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd5090 Functiondd5090
// Adapted bodies: none.

#include "FreeFunction_dd5090.h"

// Forwards a mode enum (0..4, defaulting to 0) to the nested target's virtual dispatch method.
void Functiondd5090(Outer_dd5090* a_outer, void* a_arg1, void* a_arg2, std::uint32_t a_mode)
{
// NOTE: original dereferences a_outer and a_outer->inner18 without null check.
    TargetObj_dd5090* target = a_outer->inner18->target08;
    if (!target) {
        return;
    }

    std::uint32_t mapped = 0u;
    switch (a_mode) {
    case 0u:
        mapped = 0u;
        break;
    case 1u:
        mapped = 1u;
        break;
    case 2u:
        mapped = 2u;
        break;
    case 3u:
        mapped = 3u;
        break;
    case 4u:
        mapped = 4u;
        break;
    default:
        mapped = 0u;
        break;
    }
    target->Dispatch378(a_arg1, a_arg2, mapped);
}
