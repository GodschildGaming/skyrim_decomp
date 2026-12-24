// Source exposure: mixed (community declarations; sibling declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x15765d0 BSLight::AttachGeometry
// CI hash: 0x15765d0 ?AttachGeometry@BSLight@@QEAAXPEAVBSTriShape@@@Z
// Adapted bodies: none
#include "BSLight_15765d0.h"

// Attach a geometry shape to this light's geometry list and shader light data
void BSLight::AttachGeometry(BSTriShape* a_geometry)
{
    AutoMemContext memContext(0x1F);
    static NiPointer<BSTriShape> s_pendingShape;

    BSLightingShaderProperty* shaderProp = a_geometry->shaderProperty;
    if (!shaderProp || !shaderProp->lightData || !shaderProp->IsValidLight(this)) {
        return;
    }

    BSTriShapeListItem* fence = geomListFence;
    BSTriShapeListItem* cur = fence ? fence : shapeList.head;
    while (cur) {
        BSTriShapeListItem* item = cur;
        const NiPointer<BSTriShape>& elem = shapeList.GetNext(cur);
        if (elem.ptr == a_geometry) {
            if (fence && item != fence) {
                shapeList.MoveBeforeFence(item, fence);
            }
            shaderProp->lightData->AddLight(this, a_geometry->worldBound);
            return;
        }
    }

    s_pendingShape.ptr = a_geometry;
    shaderProp->lightData->AddLight(this, a_geometry->worldBound);
    shapeList.AddHead(s_pendingShape);
    s_pendingShape.ptr = nullptr;
}
