// Source exposure: mixed (community headers, CrashLogger PDB names and the executable's RTTI through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3c5850 (reconstruction/bsscript/TESNPC_3c5850.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x3c58e0 HeapListOwner::ReleaseList
// CI hash: 0x3c58e0 ?ReleaseList@HeapListOwner@@QEAAXAEAPEAXAEAI@Z
// Adapted bodies: none
#include "HeapListOwner_3c58e0.h"

// Gives the list back to the engine heap and resets the two values that described it.
void HeapListOwner::ReleaseList(void*& a_list, std::uint32_t& a_count)
{
    if (a_list) {
        FreeHeapBlock(a_list);
        a_list = nullptr;
        a_count = 0;
    }
}
