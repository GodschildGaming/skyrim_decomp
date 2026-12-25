// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the class layouts follow the community ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSHandleRefObject, BSHandleRefObject::DecRefCount, TESForm, TESObjectREFR, TESObjectREFR::GetBaseObject, TESBoundObject, OBJ_REFR, data, objectReference, angle, location, kRefCountMask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj1b3670, Obj1b3670::Function1b3670, Obj1b3670::baseObject, Obj1b3670::search, NearestSearch1b3670, origin, bestDistanceSq, nearest, kContinueSearch, unk00, unk30, a_ref, SquaredDistance1b3670, a_from, a_to, candidate, current, distanceSq, deltaX, deltaY, deltaZ: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:19 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../gamebryo/nimain/NiQuatTransform.h"

// The square of the distance between two points.
inline float SquaredDistance1b3670(const NiPoint3& a_from, const NiPoint3& a_to)
{
    const float deltaZ = a_from.z - a_to.z;
    const float deltaY = a_from.y - a_to.y;
    const float deltaX = a_from.x - a_to.x;
    return deltaX * deltaX + deltaY * deltaY + deltaZ * deltaZ;
}

// The count of an object with a handle; the low bits hold the references.
class BSHandleRefObject : public NiRefObject
{
public:
    // Gives one reference back and deletes the object after the last one.
    void DecRefCount()
    {
        // The count is updated atomically and shares its word with handle state.
        // volatile: the parameter type of the interlocked intrinsic
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;
};

class TESForm
{
public:
    virtual ~TESForm();
    std::uint8_t unk00[0x18];  // 08
};

class TESBoundObject;

// The placement data of a reference.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3 angle;                   // 08
    NiPoint3 location;                // 14
};

// Only the handle base, the base object and the position are modelled.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The object this reference places in the world.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR data;             // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// The running result of a search for the closest reference.
struct NearestSearch1b3670
{
    NiPoint3 origin;                     // 00
    float bestDistanceSq;                // 0C
    NiPointer<TESObjectREFR>* nearest;   // 10
};

// Keeps the reference of one base object that is closest to a point.
class Obj1b3670
{
public:
    std::uint32_t Function1b3670(TESObjectREFR* a_ref);  // compared: 0x1b3670

    TESBoundObject* baseObject;    // 00
    NearestSearch1b3670* search;   // 08
};
