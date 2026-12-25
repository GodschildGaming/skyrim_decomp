// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, through the included shared header; other repository units; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the children follows the merged unit gamebryo/nimain/NiAVObject_1061340, the type test the merged unit gamebryo/nimain/NiAVObject_21cc90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x226630 Function226630
// Adapted bodies: the walk in Function226630 follows NiAVObject::Visit1061340 of the merged unit gamebryo/nimain/NiAVObject_1061340; IsExactShaderType follows the merged unit gamebryo/nimain/NiAVObject_21cc90
#include "FreeFunction_226630.h"

// Gives every geometry below an object the requested color: a lighting or grass shader gets the color's index, an effect
// shader gets the color itself in a material of its own.
BSVisitControl Function226630(NiAVObject* a_object, const ColorRequest226630& a_request)
{
    BSVisitControl visit = BSVisitControl::kContinue;
    if (a_object) {
        if (a_object->AsGeometry()) {
            // NOTE: original tests the geometry view but reads the shader property through the object itself
            BSGeometry* const geometry = static_cast<BSGeometry*>(a_object);
            BSLightingShaderProperty* const lighting = LightingShaderOf(geometry);
            if (lighting) {
                lighting->unk130 = static_cast<std::uint16_t>(a_request.colorIndex);
            }
            BSEffectShaderProperty* const effect = EffectShaderOf(geometry);
            if (effect) {
                effect->LinkMaterial(effect->material, true);
                effect->EffectMaterial()->baseColor.red = a_request.color.red;
                effect->EffectMaterial()->baseColor.green = a_request.color.green;
                effect->EffectMaterial()->baseColor.blue = a_request.color.blue;
            }
        }

        NiNode* const node = a_object->AsNode();
        if (node) {
            const std::uint32_t childCount = node->childrenSize;
            for (std::uint32_t i = 0; i < childCount && visit != BSVisitControl::kStop; ++i) {
                visit = Function226630(ChildAt(node, i), a_request);
            }
        }
    }
    return visit;
}
