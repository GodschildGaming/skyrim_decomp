// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_o2.cpp:10
// 0x8fc9b0 CameraStateList::RemoveRange8fc9b0
// CI hash: 0x8fc9b0 ?RemoveRange8fc9b0@CameraStateList@@QEAAXII@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "CameraStateList_8fc9b0.h"

#include "bscore/Unlockce0980.h"

// Releases a run of states and closes the gap they leave.
void CameraStateList::RemoveRange8fc9b0(std::uint32_t a_first, std::uint32_t a_removed)
{
    std::uint32_t size = count;
    if (a_removed == size) {
        if (GetData()) {
            ReleaseStates(GetData(), size);
            count = 0;
        }
        return;
    }
    ReleaseStates(GetData() + a_first, a_removed);
    std::uint32_t moved = count - a_first - a_removed;
    Unlockce0980::Functionce0980(&count, GetData(), a_first, a_first + a_removed, moved, sizeof(StatePointer));
    count -= a_removed;
}
