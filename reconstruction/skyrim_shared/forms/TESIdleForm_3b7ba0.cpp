// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3b7ba0 TESIdleForm_3b7ba0::GetChildIdleIndex
// CI hash: 0x3b7ba0 ?GetChildIdleIndex@TESIdleForm_3b7ba0@@QEBAIPEBV1@@Z
// Adapted bodies: the compared body, from its twin 0x68cbc0 (skyrim_shared/actors/Character_68cbc0.cpp)
#include "TESIdleForm_3b7ba0.h"

// Gives the index of a child idle, or all bits set when there is no array.
std::uint32_t TESIdleForm_3b7ba0::GetChildIdleIndex(const TESIdleForm_3b7ba0* a_child) const
{
    if (childIdles) {
        return Function24aea0(childIdles, a_child);
    }
    return kNotFound;
}
