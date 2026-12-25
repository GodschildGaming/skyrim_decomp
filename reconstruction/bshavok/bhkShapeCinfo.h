// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexShape, hkpSphereRepShape, bhkShape, bhkConvexShape: EXE_RTTI
// hkpConvexShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShapeCinfo, bhkShapeCinfo::unk00, bhkConvexShapeCinfo, bhkConvexShapeCinfo::radius: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// kDefaultConvexRadius, kMemorySizeUnknown, TakeChildValue, SetSize: GUESS(low)
// hkpSphereRepShape::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "BhkConvexShape_1083d00.h"
#include "bhkCapsuleShape_1088490.h"
#include "CinfoTransform.h"
#include "hkArrayUtil.h"

// The settings every shape wrapper keeps.
struct bhkShapeCinfo : bhkCinfo
{
    bhkShapeCinfo() : unk00(0) {}

    std::uint32_t unk00;  // 00, the value bhkShape keeps at 20
};

// The convex radius of Havok's triangle, which the cylinder is given too.
extern const float kDefaultConvexRadius;  // rva: 0x20c288c

struct bhkConvexShapeCinfo : bhkShapeCinfo
{
    // The default is the global BhkConvexShape_1083d00.h declares.
    bhkConvexShapeCinfo() : radius(defaultRadius) {}

    float radius;  // 04
};
static_assert(sizeof(bhkConvexShapeCinfo) == 0x8, "bhkConvexShapeCinfo size");

// What an object built outside a Havok allocation has for its memory size.
const std::uint16_t kMemorySizeUnknown = 0xFFFF;

// The base of Havok's round shapes.
class hkpSphereRepShape : public hkpShape
{
public:
    void removeReference();  // callee at 0xaa2770
};

// The base of Havok's convex shapes.
class hkpConvexShape : public hkpSphereRepShape
{
public:
    hkpConvexShape(std::uint32_t a_type, float a_radius)
    {
        memSizeAndFlags = kMemorySizeUnknown;
        referenceCount = 1;
        userData = 0;
        type = a_type;
        radius = a_radius;
    }

    float radius;  // 20
};
static_assert(sizeof(hkpConvexShape) == 0x28, "hkpConvexShape size");

// Gives an emptied array room for a number of elements and that size.
template <class T>
inline void SetSize(hkArray<T>& a_array, std::int32_t a_size)
{
    a_array._size = 0;
    std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_size) {
        capacity *= 2;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_size < capacity ? capacity : a_size, static_cast<int>(sizeof(T)));
    }
    a_array._size = a_size;
}

// Gives a wrapper the value at 20 of the wrapper around its child shape; the child's user data is that wrapper.
inline void TakeChildValue(bhkShape& a_wrapper, const hkpShape* a_child)
{
    if (a_child) {
        const bhkShape* childWrapper = reinterpret_cast<const bhkShape*>(a_child->userData);
        if (childWrapper) {
            a_wrapper.unk20 = childWrapper->unk20;
        }
    }
}
