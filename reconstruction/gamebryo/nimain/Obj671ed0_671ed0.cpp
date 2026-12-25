// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x671ed0 Obj671ed0::SetMaterialAlphaRecursive
// CI hash: 0x671ed0 ?SetMaterialAlphaRecursive@Obj671ed0@@QEAAXPEAVNiAVObject@@M@Z
// Adapted bodies: none
#include "Obj671ed0_671ed0.h"

// Sets the alpha on this object if it is a non-line geometry, then does the same for each child.
void Obj671ed0::SetMaterialAlphaRecursive(NiAVObject* object, float alpha)
{
    BSGeometry* geometry = object->AsGeometry();
    if (geometry && !geometry->AsLinesGeom()) {
        // The shared class is empty, so the slot is reached through the view.
        ShaderPropertyAlphaView* property = reinterpret_cast<ShaderPropertyAlphaView*>(geometry->shaderProperty.pointer);
        if (property) {
            property->SetMaterialAlpha(alpha);
        }
    }
    NiNode* node = object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            NiAVObject* child = node->children[i];
            if (child) {
                SetMaterialAlphaRecursive(child, alpha);
            }
        }
    }
}
