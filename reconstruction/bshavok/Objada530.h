// Source exposure: mixed (the pinned image listing; through FreeFunction_ab59d0.h, CrashLogger PDB names and FO4 PDB layout).
// Code origin: written after the merged unit of 0xc60ad0 (unmapped/support/Ownerc60ad0_c60ad0); the class, the map type and the callee differ.
// SPDX-License-Identifier: CC0-1.0
// Objada530, Functionada530, unk00, unk98, a_key: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include "Objada4e0.h"

class Objada530
{
public:
    std::uint64_t Functionada530(const char* a_key);  // compared: 0xada530

    std::uint64_t unk00[19];  // 00; not used here
    hkCachedHashMap unk98;  // 98
};
static_assert(offsetof(Objada530, unk98) == 0x98, "map offset");
