// Source exposure: mixed (community headers, CrashLogger PDB names and the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xec2810 (reconstruction/unmapped/support/Objec2810.cpp); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// HeapBlockOwner, HeapBlockOwner::FreeOwnedBlock4389f0, HeapBlockOwner::unk00, HeapBlockOwner::block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/TESNPC_3c5850.h"

class HeapBlockOwner
{
public:
    void FreeOwnedBlock4389f0();  // compared: 0x4389f0

    std::uint8_t unk00[0x18];  // 00
    void* block;               // 18
};
static_assert(offsetof(HeapBlockOwner, block) == 0x18, "heap block offset");
