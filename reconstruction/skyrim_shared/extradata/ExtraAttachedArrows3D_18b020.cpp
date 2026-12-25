// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_2_o2.cpp:6
// 0x18b020 ExtraAttachedArrows3D::DataItem::GetTreeIndex
// CI hash: 0x18b020 ?GetTreeIndex@DataItem@ExtraAttachedArrows3D@@QEBA_NPEAVBSFadeNode@@AEAG@Z
// Adapted bodies: GetTreeIndex follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ExtraAttachedArrows3D_18b020.h"
// Gives the index of the body the arrow is attached to; false when the arrow or the root is missing or the body is not found.
bool ExtraAttachedArrows3D::DataItem::GetTreeIndex(BSFadeNode* a_root, std::uint16_t& a_index) const
{
    bool found = false;
    if (arrow3D && a_root)
    {
        bhkCollisionObject* object = arrow3D->parent->GetCollisionObject();
        const std::int32_t index = a_root->FindFilteredRigidBodyIndex(object, true, true, true);
        found = index >= 0;
        a_index = static_cast<std::uint16_t>(index);
    }
    return found;
}
