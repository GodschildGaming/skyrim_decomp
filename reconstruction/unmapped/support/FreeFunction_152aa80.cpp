// Source exposure: mixed (community declarations; CrashLogger PDB names; another repository unit; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: written from the pinned image listing; the walk over the children follows the merged unit unmapped/support/FreeFunction_1517920, which follows a community header.
// 0x152aa80 SetEffectBaseColor
// 0x152ab80 SetEffectBaseAlpha
// CI hash: 0x152aa80 ?SetEffectBaseColor@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAPEBUNiColorA@@@Z
// CI hash: 0x152ab80 ?SetEffectBaseAlpha@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEBM@Z
// Adapted bodies: the traversal in both functions follows the merged SetAlphaThresholdMatching (unmapped/support/FreeFunction_1517920.cpp) and through it BSVisit::TraverseScenegraphGeometries (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSVisit.cpp, MIT)
#include "FreeFunction_152aa80.h"

// Set the base color of the effect shader material on every geometry under the object that has one.
BSVisitControl SetEffectBaseColor(NiAVObject* a_object, const NiColorA*& a_color)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        // The image tests the geometry view but reads the property through the object itself.
        if (a_object->AsGeometry()) {
            BSEffectShaderProperty* property = AsEffectShaderProperty(static_cast<BSGeometry*>(a_object));
            if (property) {
                GetWritableEffectMaterial(property)->baseColor = *a_color;
            }
        }

        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = SetEffectBaseColor(GetChildAt(node, i), a_color);
            }
        }
    }
    return result;
}

// Set only the alpha of that base color on every geometry under the object that has an effect shader material.
BSVisitControl SetEffectBaseAlpha(NiAVObject* a_object, const float& a_alpha)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object) {
        // The image tests the geometry view but reads the property through the object itself.
        if (a_object->AsGeometry()) {
            BSEffectShaderProperty* property = AsEffectShaderProperty(static_cast<BSGeometry*>(a_object));
            if (property) {
                GetWritableEffectMaterial(property)->baseColor.alpha = a_alpha;
            }
        }

        NiNode* node = a_object->AsNode();
        if (node) {
            std::uint16_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                result = SetEffectBaseAlpha(GetChildAt(node, i), a_alpha);
            }
        }
    }
    return result;
}
