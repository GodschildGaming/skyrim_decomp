// Source exposure: mixed (the pinned image listing; through FreeFunction_ab59d0.h, CrashLogger PDB names and FO4 PDB layout).
// Code origin: written after the merged unit of 0xc60ad0 (unmapped/support/Ownerc60ad0_c60ad0); the class, the map type and the callee differ.
// SPDX-License-Identifier: CC0-1.0
// Obj1104980, Function1104980, unk00, unk48, unk60, a_key: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include "Objada4e0.h"

// guess: the owner of 0x11048c0 as well; its map at 48 ends where this one begins.
class Obj1104980
{
public:
    std::uint64_t Function1104980(const char* a_key);  // compared: 0x1104980

    std::uint64_t unk00[9];  // 00; not used here
    hkCachedHashMap unk48;   // 48; guess: the map that 0x11048c0 uses
    hkCachedHashMap unk60;   // 60
};
static_assert(offsetof(Obj1104980, unk60) == 0x60, "map offset");
