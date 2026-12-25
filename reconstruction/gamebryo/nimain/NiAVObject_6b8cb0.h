// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: from the pinned image listing; the walk follows the merged NiAVObject_766a90.h and NiAVObject_1517860.cpp, the casts follow NiAVObject_1061220.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TraverseScenegraphObjects, after gamebryo/nimain/NiAVObject_766a90.h and NiAVObject_1517860.cpp; IsKindOf and CastToRigidBody, after NiAVObject_1061220.h. IsKindOf and NiNode::ChildAt resemble the sibling bodies cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 (similar body: NiNode::GetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 (similar body: IsKindOf)
// BSVisitControl, kContinue, kStop, TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI, BSFixedString, NiPointer, NiTArray, NiObjectNET, NiCollisionObject, NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here because the shared declarations/NiAVObject.h keeps the name and the collision object as opaque storage
// bhkNiCollisionObject, bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, bhkRigidBody, hkpWorldObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// bhkNiCollisionObject::Flag, bhkNiCollisionObject::kReset, name, baseRTTI, _data, _capacity, _freeIdx, sceneObject, flags, body, referencedObject, collisionObject, children, NiRTTI_bhkRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, AsNode, AsBhkNiCollisionObject, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from declarations/NiObject.h, labelled there
// hkStringPtr, ctor_1409cb860: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkStringPtr_aa77f0.h, labelled there
// NameRigidBodyVisitor: STANDIN GUESS(low)
// kSkipChildren, IsKindOf, CastToRigidBody, CollisionObjectOf, ChildAt, a_index, a_type, a_world, a_object, a_visitor, rtti, collision, rigidBody, node, childCount, visitResult, arrayVtable, unk00, unk14, unk18, unk1A, unk1C, unk20, unk30, unk48, object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkStringPtr_aa77f0.h"
#include "declarations/NiObject.h"

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// The type record at 0x3337678, whose name string is the class name.
extern const NiRTTI NiRTTI_bhkRigidBody;

class BSFixedString
{
public:
    const char* _data;  // 00
};

template <class T>
class NiPointer
{
public:
    T* object;  // 00
};

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;  // 00
    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint8_t  unk14[0x4];   // 14
};

class NiAVObject;

class NiObjectNET : public NiObject
{
public:
    BSFixedString name;         // 10
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(offsetof(NiObjectNET, name) == 0x10, "NiObjectNET::name offset");
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

class hkpWorldObject
{
public:
    std::uint8_t unk00[0xB0];  // 00
    hkStringPtr  name;         // B0
};
static_assert(offsetof(hkpWorldObject, name) == 0xB0, "hkpWorldObject::name offset");

class bhkRefObject : public NiObject
{
public:
    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    void* unk18;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkWorldObject : public bhkSerializable
{
public:
    void* unk20;  // 20
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkEntity : public bhkWorldObject
{
};

class bhkRigidBody : public bhkEntity
{
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    enum Flag : std::uint16_t
    {
        kReset = 1 << 6
    };

    std::uint16_t             flags;  // 18
    std::uint16_t             unk1A;  // 1A
    std::uint32_t             unk1C;  // 1C
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, flags) == 0x18, "bhkNiCollisionObject::flags offset");
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t                 unk30[0x10];      // 30
    NiPointer<NiCollisionObject> collisionObject;  // 40
    std::uint8_t                 unk48[0xC8];      // 48
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    // The child at an index, without a range check.
    NiAVObject* ChildAt(std::uint32_t a_index) const { return children._data[a_index].object; }

    NiTArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// Whether a type record is the given type or derives from it.
inline bool IsKindOf(const NiRTTI* rtti, const NiRTTI* a_type)
{
    while (rtti) {
        if (rtti == a_type) {
            return true;
        }
        rtti = rtti->baseRTTI;
    }
    return false;
}

// The body as a rigid body, or null when there is none or it is of another kind.
inline bhkRigidBody* CastToRigidBody(bhkWorldObject* a_world)
{
    if (!a_world) {
        return nullptr;
    }
    return IsKindOf(a_world->GetRTTI(), &NiRTTI_bhkRigidBody) ? static_cast<bhkRigidBody*>(a_world) : nullptr;
}

// The Havok collision object of a scene object, or null when it has none.
inline bhkNiCollisionObject* CollisionObjectOf(NiAVObject* a_object)
{
    return a_object->collisionObject.object ? a_object->collisionObject.object->AsBhkNiCollisionObject() : nullptr;
}

enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

// A third answer of a visitor, with no community name: leave out the children of this object.
constexpr BSVisitControl kSkipChildren = static_cast<BSVisitControl>(2);

// Calls the visitor on an object and then on its children, depth first, until a
// visitor asks to stop. An object whose visitor asks to skip its children counts
// as keep going.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl visitResult = BSVisitControl::kContinue;
    if (a_object) {
        visitResult = a_visitor(a_object);
        if (visitResult == kSkipChildren) {
            visitResult = BSVisitControl::kContinue;
        } else {
            NiNode* node = a_object->AsNode();
            if (node) {
                const std::uint32_t childCount = node->children._freeIdx;
                for (std::uint32_t i = 0; i < childCount && visitResult != BSVisitControl::kStop; ++i) {
                    visitResult = TraverseScenegraphObjects(node->ChildAt(i), a_visitor);
                }
            }
        }
    }
    return visitResult;
}

// Passes the name of each scene object to the name of its rigid body, presumably to copy it.
struct NameRigidBodyVisitor
{
    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        if (bhkNiCollisionObject* collision = CollisionObjectOf(a_object)) {
            if (bhkRigidBody* rigidBody = CastToRigidBody(collision->body.object)) {
                // NOTE: original uses the Havok object without a null check
                rigidBody->referencedObject->name.ctor_1409cb860(a_object->name._data);
            }
        }
        return BSVisitControl::kContinue;
    }
};
