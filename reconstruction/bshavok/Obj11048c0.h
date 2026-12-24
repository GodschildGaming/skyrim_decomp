// Source exposure: mixed (the pinned image listing; through FreeFunction_ab59d0.h, CrashLogger PDB names and FO4 PDB layout).
// Code origin: written after the merged unit of 0xc60ad0 (unmapped/support/Ownerc60ad0_c60ad0); the class, the map type and the callee differ.
// SPDX-License-Identifier: CC0-1.0
// Obj11048c0, Function11048c0, unk00, unk48, a_key: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include "Objada4e0.h"

class Obj11048c0
{
public:
    std::uint64_t Function11048c0(const char* a_key);  // compared: 0x11048c0

    std::uint64_t unk00[9];  // 00; not used here
    hkCachedHashMap unk48;  // 48
};
static_assert(offsetof(Obj11048c0, unk48) == 0x48, "map offset");
