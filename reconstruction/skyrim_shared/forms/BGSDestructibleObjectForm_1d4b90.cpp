// Source exposure: mixed (community headers; 2013 Skyrim map names; sibling game-code names and body, through a merged unit; the pinned image listing and its run-time type names).
// Code origin: source copied from the sibling function 0x1d4760 (reconstruction/skyrim_shared/forms/BGSDestructibleObjectForm_1d4760.cpp) with the node type changed; that one follows the merged NiAVObject::ProcessDamageStages (reconstruction/gamebryo/nimain/NiAVObject_1d4ae0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x1d4b90 BGSDestructibleObjectForm_1d4b90::CollectDamageStages
// CI hash: 0x1d4b90 ?CollectDamageStages@BGSDestructibleObjectForm_1d4b90@@QEAAXPEAVNiAVObject@@IAEAV?$BSTArray@PEAVBSRangeNode@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: BGSDestructibleObjectForm_1d4b90::CollectDamageStages, from its sibling function 0x1d4760 (reconstruction/skyrim_shared/forms/BGSDestructibleObjectForm_1d4760.cpp); BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), inlined from the included header
#include "BGSDestructibleObjectForm_1d4b90.h"

// Walks the object tree and appends every damage stage node whose range holds the stage.
void BGSDestructibleObjectForm_1d4b90::CollectDamageStages(NiAVObject* a_object, std::uint32_t a_stage, RangeNodeArray& a_nodes)
{
    if (!a_object) {
        return;
    }

    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == &NiRTTI_BSDamageStage) {
            BSRangeNode_1d4760* range = static_cast<BSRangeNode_1d4760*>(a_object);
            if (range->IsInRange(a_stage)) {
                a_nodes.Add<BSRangeNode*>(range);
            }
            break;
        }
    }

    NiNode* node = a_object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            CollectDamageStages(node->children._data[i], a_stage, a_nodes);
        }
    }
}
