// Source exposure: mixed (community headers; CrashLogger PDB names through Obj4b7820.h; the pinned image listing; the sibling parts of the included NiAVObject.h are not used).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4b7de0 Callee4b7de0
// Adapted bodies: none
// CI hash: 0x4b7de0 ?Callee4b7de0@@YAXPEAVObj4b7820@@@Z
#include "FreeFunction_4b7de0.h"

// Stores a node's local position from its three parts.
inline void SetLocalPosition4b7de0(NiAVObject* a_node, float a_x, float a_y, float a_z)
{
    a_node->local.translate.x = a_x;
    a_node->local.translate.y = a_y;
    a_node->local.translate.z = a_z;
}

// Moves one entry's node by the entry's offset and gives it the entry's rotation.
inline void ApplyEntry4b7de0(const Entry4b7de0& a_entry)
{
    const NiPoint3& translate = a_entry.target->local.translate;
    SetLocalPosition4b7de0(a_entry.target, translate.x, translate.y, translate.z + a_entry.offset);
    a_entry.target->local.rotate = a_entry.rotate;
}

// Raises each entry's node by the entry's offset and gives it the entry's rotation.
void Callee4b7de0(Obj4b7820* a_effect)
{
    BSTArray<Entry4b7de0>& first = a_effect->unk58;
    for (Entry4b7de0* entry = first.size == 0 ? nullptr : static_cast<Entry4b7de0*>(first.data);
         entry != (first.size == 0 ? nullptr : static_cast<Entry4b7de0*>(first.data) + first.size);
         ++entry) {
        ApplyEntry4b7de0(*entry);
    }
    BSTArray<Entry4b7de0>& second = a_effect->unk70;
    for (Entry4b7de0* entry = second.size == 0 ? nullptr : static_cast<Entry4b7de0*>(second.data);
         entry != (second.size == 0 ? nullptr : static_cast<Entry4b7de0*>(second.data) + second.size);
         ++entry) {
        ApplyEntry4b7de0(*entry);
    }
}
