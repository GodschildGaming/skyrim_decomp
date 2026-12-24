// Source exposure: mixed (the pinned image listing; through FreeFunction_ab59d0.h, CrashLogger PDB names and FO4 PDB layout).
// Code origin: written after the merged unit of 0xc60ad0 (unmapped/support/Ownerc60ad0_c60ad0); the class, the map type and the callee differ.
// SPDX-License-Identifier: CC0-1.0
// Objada4e0, Functionada4e0, unk00, unk60, a_key: GUESS(low) STANDIN; the owner is unknown
// Functionab5ab0, a_map, a_default: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "FreeFunction_ab59d0.h"

// Looks the text up in the map and returns its value, or the last argument when the text is not in it.
// The merged Objab5ab0 declares this function on a class without members; here it takes the merged map type.
std::uint64_t Functionab5ab0(hkCachedHashMap* a_map, const char* a_key, std::uint64_t a_default);  // callee at 0xab5ab0, declared only

class Objada4e0
{
public:
    std::uint64_t Functionada4e0(const char* a_key);  // compared: 0xada4e0

    std::uint64_t unk00[12];  // 00; not used here
    hkCachedHashMap unk60;  // 60
};
static_assert(offsetof(Objada4e0, unk60) == 0x60, "map offset");
