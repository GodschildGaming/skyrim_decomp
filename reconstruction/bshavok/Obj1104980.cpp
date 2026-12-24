// Source exposure: mixed (the pinned image listing; through FreeFunction_ab59d0.h, CrashLogger PDB names and FO4 PDB layout).
// Code origin: written after the merged unit of 0xc60ad0 (unmapped/support/Ownerc60ad0_c60ad0); the class, the map type and the callee differ.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1104980 Obj1104980::Function1104980
// CI hash: 0x1104980 ?Function1104980@Obj1104980@@QEAA_KPEBD@Z
// Adapted bodies: the compared body, from its twin 0xc60ad0 (unmapped/support/Ownerc60ad0_c60ad0.cpp).
#include "Obj1104980.h"

// Returns the value stored in the map under the text, or all ones when there is none.
std::uint64_t Obj1104980::Function1104980(const char* a_key)
{
    return Functionab5ab0(&unk60, a_key, static_cast<std::uint64_t>(-1));
}
