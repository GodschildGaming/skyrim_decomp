// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3171d0 BGSCameraPath_3171d0::GetChildPathIndex
// CI hash: 0x3171d0 ?GetChildPathIndex@BGSCameraPath_3171d0@@QEBAIPEBV1@@Z
// Adapted bodies: the compared body, from its twin 0x68cbc0 (skyrim_shared/actors/Character_68cbc0.cpp)
#include "BGSCameraPath_3171d0.h"

// Gives the index of a child path, or all bits set when there is no array.
std::uint32_t BGSCameraPath_3171d0::GetChildPathIndex(const BGSCameraPath_3171d0* a_child) const
{
    if (childPaths) {
        return Function24aea0(childPaths, a_child);
    }
    return kNotFound;
}
