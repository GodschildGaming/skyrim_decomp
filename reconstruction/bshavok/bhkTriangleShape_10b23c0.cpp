// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkTriangleShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// 0x10b23c0 bhkTriangleShape::CopyCinfo
// CI hash: 0x10b23c0 ?CopyCinfo@bhkTriangleShape@@QEAAXPEAUbhkTriangleShapeCinfo@@@Z
// Adapted bodies: none
#include "bhkTriangleShape_10b23c0.h"

// This step is a unit of its own because bhkTriangleShape::Unk_2F calls it out of line. The original grouping is not known.

// Copies the settings of the Havok triangle, if there is one.
void bhkTriangleShape::CopyCinfo(bhkTriangleShapeCinfo* a_info)
{
    bhkConvexShape::CopyCinfo(a_info);

    const hkpTriangleShape* triangle = GetHavokObject<hkpTriangleShape>(*this);
    const hkVector4* vectors = triangle ? triangle->unk30 : nullptr;
    if (vectors) {
        for (std::uint32_t i = 0; i < 3; ++i) {
            a_info->unk10[i] = vectors[i];
        }
    }
}
