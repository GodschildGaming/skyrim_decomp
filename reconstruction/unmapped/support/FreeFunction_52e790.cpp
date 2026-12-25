// Source exposure: mixed (community declarations; CrashLogger PDB names; another repository unit; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: written from the pinned image listing; the walk over the children follows the merged unit unmapped/support/FreeFunction_1517920, which follows a community header.
// 0x52e790 RemoveWaterUnder
// CI hash: 0x52e790 ?RemoveWaterUnder@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUWaterRemovalVisitor@@@Z
// Adapted bodies: the traversal in RemoveWaterUnder follows the merged SetAlphaThresholdMatching (unmapped/support/FreeFunction_1517920.cpp) and through it BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
#include "FreeFunction_52e790.h"

// Remove every triangle shape under the object from the water system, and pass every other object that is a water sound
// node to the water audio (a guess: to drop its sounds).
BSVisitControl RemoveWaterUnder(NiAVObject* a_object, WaterRemovalVisitor& a_visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        BSTriShape* shape = a_object->AsTriShape();
        if (shape) {
            g_waterSystem21a05e8->RemoveWater(shape);
        } else {
            NiNode* soundNode = a_object->AsNode();
            if (g_waterAudio3203fe0->IsSoundNode(soundNode)) {
                g_waterAudio3203fe0->Function523d60(soundNode);
            }
        }

        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = RemoveWaterUnder(GetChildAt(node, i), a_visitor);
            }
        }
    }
    return result;
}
