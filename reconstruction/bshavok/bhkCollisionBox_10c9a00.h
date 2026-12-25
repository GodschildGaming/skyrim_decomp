// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling structures through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the conversion to physics units follows the merged Owner1049300::Function1049300 (reconstruction/gamebryo/nimain/Owner1049300.cpp), the way to the collision data follows bhkRigidBody::GetCollidable of the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCollisionBox: STANDIN EXE_RTTI; that the function belongs to this class is a guess from its neighbour 0x10c92d0, which is in the table of this class
// bhkCollisionBox::Function10c9a00, bhkCollisionBox::GetCollidable, bhkCollisionBox::GetShape, bhkRefObject::unk00, kHavokScale, a_halfExtents, body, collidable, shape, scaled: GUESS(low)
// bhkRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged bshavok/bhkRigidBody.h declares it too, but cannot be used beside hkpBoxShape_b37030.h
// bhkRefObject::referencedObject, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpBoxShape, hkVector4: from bshavok/hkpBoxShape_b37030.h and bshavok/hkVector4.h, labelled there
// hkpWorldObject, hkpLinkedCollidable: from bshavok/hkpWorldObject_b5dc00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpBoxShape_b37030.h"
#include "hkpWorldObject_b5dc00.h"

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The engine's wrapper of a Havok object; its virtual functions are not declared.
class bhkRefObject
{
public:
    std::uint64_t       unk00[2];          // 00
    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// The engine's wrapper of a box in the Havok world; the classes between it and bhkRefObject are left out.
class bhkCollisionBox : public bhkRefObject
{
public:
    // Resizes the box; the half extents are in game units.
    void Function10c9a00(const NiPoint3& a_halfExtents);  // compared: 0x10c9a00

    // The collision data of the wrapped object, or null without one.
    const hkpLinkedCollidable* GetCollidable() const
    {
        const hkpWorldObject* body = static_cast<const hkpWorldObject*>(referencedObject);
        return body ? &body->m_kCollidable : nullptr;
    }

    // The box shape of the wrapped object, or null without one.
    hkpBoxShape* GetShape() const
    {
        const hkpLinkedCollidable* collidable = GetCollidable();
        return collidable ? static_cast<hkpBoxShape*>(collidable->m_shape) : nullptr;
    }
};
