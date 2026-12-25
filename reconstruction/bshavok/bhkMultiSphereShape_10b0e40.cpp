// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkMultiSphereShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetNumSpheres, GetSpheres: GUESS(low)
// 0x10b0e40 bhkMultiSphereShape::CopyCinfo
// CI hash: 0x10b0e40 ?CopyCinfo@bhkMultiSphereShape@@QEAAXPEAUbhkMultiSphereShapeCinfo@@@Z
// Adapted bodies: none
#include "bhkMultiSphereShape_10b0e40.h"

// This step is a unit of its own because bhkMultiSphereShape::Unk_2F calls it out of line. The original grouping is not known.

// The number of spheres of the Havok shape, or zero without one.
inline std::int32_t GetNumSpheres(const bhkMultiSphereShape& a_wrapper)
{
    const hkpMultiSphereShape* shape = GetHavokObject<hkpMultiSphereShape>(a_wrapper);
    return shape ? shape->unk20 : 0;
}

// The spheres of the Havok shape, or null without one.
inline const hkVector4* GetSpheres(const bhkMultiSphereShape& a_wrapper)
{
    const hkpMultiSphereShape* shape = GetHavokObject<hkpMultiSphereShape>(a_wrapper);
    return shape ? shape->unk30 : nullptr;
}

// Copies the settings of the Havok shape.
void bhkMultiSphereShape::CopyCinfo(bhkMultiSphereShapeCinfo* a_info)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkShape::CopyCinfo(a_info);

    std::int32_t numSpheres = GetNumSpheres(*this);
    SetSize(a_info->spheres, numSpheres);

    const hkVector4* spheres = GetSpheres(*this);
    for (std::int32_t i = 0; i < numSpheres; ++i) {
        CopyVector(a_info->spheres._data[i], spheres[i]);
    }
}
