// Source exposure: mixed (community headers; CrashLogger PDB names; the Fallout 3 sibling through the shared NiAVObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiPoint3::operator= is the body in reconstruction/gamebryo/nimain/NiAVObject.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x527f10 Obj527f10::Function527f10
// CI hash: 0x527f10 ?Function527f10@Obj527f10@@QEAAXAEBVNiPoint3@@@Z
// Adapted bodies: NiPoint3::operator=, instantiated from reconstruction/gamebryo/nimain/NiAVObject.h (credited below); the method adapts none.
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#include "Obj527f10.h"

// Takes the height of a_position as the water height: it goes into this object's plane, into the
// displacement data and its geometry (moved to that height, then updated upwards), into the geometry's
// water shader property, and into the reflection plane. Parts that are missing are skipped.
void Obj527f10::Function527f10(const NiPoint3& a_position)
{
    plane.constant = a_position.z;
    WaterDisplacement527f10* data = displacement;
    if (data) {
        data->waterHeight = a_position.z;
        NiAVObject* shape = data->displacementGeometry;
        if (shape) {
            NiPoint3 translate;
            translate = shape->local.translate;
            translate.z = a_position.z;
            shape->local.translate = translate;
            BSGeometry* geometry = data->displacementGeometry->AsGeometry();
            if (geometry) {
                // the shared geometry header declares its property type without the NiObject base
                NiObject* property = reinterpret_cast<NiObject*>(geometry->shaderProperty);
                if (property && property->GetRTTI() == &NiRTTI_BSWaterShaderProperty) {
                    static_cast<WaterShaderProperty527f10*>(property)->unkAC = a_position.z;
                }
            }
            data->displacementGeometry->UpdateObjectUpwards(g_updateData);
        }
    }
    if (reflections) {
        reflections->reflectPlane.constant = a_position.z;
    }
}
