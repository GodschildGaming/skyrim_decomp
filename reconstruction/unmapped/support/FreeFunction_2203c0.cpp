// Source exposure: mixed (community declarations; the pinned image listing; the sibling part of the included AnimTarget2204f0 header is not used).
// Code origin: written from the pinned image listing; the target layout and RefPtr2204f0::Reset come from reconstruction/unmapped/support/AnimTarget2204f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2203c0 Function2203c0
// CI hash: 0x2203c0 ?Function2203c0@@YAXPEAVAnimTarget2204f0@@@Z
// Adapted bodies: none written here; RefPtr2204f0::Reset of the included header is adapted there.
#include "FreeFunction_2203c0.h"

#include <cstdint>

// When the set has a holder: looks the cached root node up again by name (only if one is cached), then,
// for every entry whose name the root's scene object does not find, calls slot 0x26 of the root with
// that name and no object, and resets the matching target slot, its flag to the default.
void Function2203c0(AnimTarget2204f0* a_target)
{
    if (a_target->holder) {
        SceneNode2204f0* root = a_target->holder->root;
        if (a_target->rootNode) {
            a_target->rootNode = root->GetObjectByName(&a_target->rootNode->name);
        }
        for (std::uint32_t i = 0; i < a_target->count; ++i) {
            TargetEntry2204f0& entry = a_target->entries[i];
            if (!root->GetScene()->GetChildByName(&entry.name)) {
                root->Function26(&entry.name, nullptr);
                a_target->slots[i].refObj.Reset();
                a_target->slots[i].ptr10 = nullptr;
                a_target->slots[i].flag18 = gDefaultFlag2204f0;
            }
        }
    }
}
