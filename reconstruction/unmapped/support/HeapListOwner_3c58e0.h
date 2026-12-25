// Source exposure: mixed (community headers, CrashLogger PDB names and the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3c5850 (reconstruction/bsscript/TESNPC_3c5850.cpp); names as labelled below
// SPDX-License-Identifier: CC0-1.0
// HeapListOwner, HeapListOwner::ReleaseList, a_list, a_count: GUESS(low); the object itself is not used by the body
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/TESNPC_3c5850.h"

class HeapListOwner
{
public:
    // Frees a heap list and clears the caller's pointer and count; without a list both stay as they are.
    void ReleaseList(void*& a_list, std::uint32_t& a_count);  // compared: 0x3c58e0
};
