// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: adapted from the matched twin 0x108efa0 (reconstruction/unmapped/support/FreeFunction_108efa0.cpp); the base class and the colour helper come from the merged reconstruction/bshavok/bhkRigidBody.h and reconstruction/bshavok/hkColor.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_o2.cpp:5276 (PackBytesBigEndian)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x108efa0 (reconstruction/unmapped/support/FreeFunction_108efa0.cpp).
// 0x10c9ae0 bhkCollisionBox_10c9ae0::MoveToWorld
// CI hash: 0x10c9ae0 ?MoveToWorld@bhkCollisionBox_10c9ae0@@UEAA_NPEAVbhkWorld@@@Z
#include "bhkCollisionBox_10c9ae0.h"

// Moves an enabled box to a_world and, if it moved, gives its Havok object a fixed colour; returns whether it moved.
bool bhkCollisionBox_10c9ae0::MoveToWorld(bhkWorld* a_world)
{
    constexpr std::uint8_t kRed = 30;
    constexpr std::uint8_t kGreen = 130;
    constexpr std::uint8_t kBlue = 0;
    constexpr std::uint8_t kAlpha = 20;

    if (!disabled) {
        const bool moved = bhkWorldObject::MoveToWorld(a_world);
        if (moved) {
            hkReferencedObject* const phantom = referencedObject;
            SetColor_10824a0(phantom, hkColor::rgbFromChars(kRed, kGreen, kBlue, kAlpha));
        }
        return moved;
    }
    return false;
}
