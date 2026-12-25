// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body and declarations; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5db20 hkpWorldObject_b5db20::hkpWorldObject_b5db20
// CI hash: 0xb5db20 ??0hkpWorldObject_b5db20@@QEAA@PEBVCountedShape@@H@Z
// Adapted bodies: hkpWorldObject_b5db20::hkpWorldObject_b5db20, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:210 (hkpWorldObject::hkpWorldObject)
#include "hkpWorldObject_b5db20.h"

// Builds a world object that is in no world yet and takes a reference on its shape.
hkpWorldObject_b5db20::hkpWorldObject_b5db20(const CountedShape* a_shape, std::int32_t a_type) :
    m_world(nullptr),
    m_userData(0),
    m_kCollidable(a_shape, nullptr, a_type),
    m_treeData(0xFFFFFFFF)
{
    m_kCollidable.SetOwnerPointer(this);
    if (a_shape) {
        a_shape->AddReference();
    }
}
