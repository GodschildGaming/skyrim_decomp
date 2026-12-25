// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: the walk adapts TraverseScenegraphObjects of reconstruction/gamebryo/nimain/BSFadeNode_fdf350.h; the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSVisitControl, kContinue, kStop, TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkNiCollisionObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkNiCollisionObject::Unk_2A, bhkNiCollisionObject::Unk_2B, bhkNiCollisionObject::Unk_2C, bhkNiCollisionObject::Unk_2D, bhkNiCollisionObject::Unk_2E, bhkNiCollisionObject::Unk_2F, bhkNiCollisionObject::Unk_30, bhkNiCollisionObject::flags, kAnimTargeted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearCollisionFlagVisitor, object, visitor: GUESS(low)
// result, node, count, child, collision, havok: GUESS(low)
#pragma once

#include "NiNode.h"

#include <cstdint>

// Tells a scene graph walk whether to go on.
enum class BSVisitControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
};

// The Havok collision object attached to a scene object.
class bhkNiCollisionObject : public NiCollisionObject
{
public:
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual bool Unk_30();  // 30

    // 18
    std::uint16_t flags;
};

// Calls the visitor on an object and then on its children, depth first, until a visitor asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* object, Visitor& visitor);

// Defines the walk.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* object, Visitor& visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (object) {
        result = visitor(object);
        NiNode* node = object->AsNode();
        if (node) {
            const std::uint32_t count = node->childrenSize;
            for (std::uint32_t i = 0; i < count && result != BSVisitControl::kStop; ++i) {
                NiAVObject* child = node->children[i];
                result = TraverseScenegraphObjects(child, visitor);
            }
        }
    }
    return result;
}

// The collision flag this walk turns off.
constexpr std::uint16_t kAnimTargeted = 1 << 10;

// Turns one flag off on the Havok collision object of every object visited.
struct ClearCollisionFlagVisitor
{
    // Clears the flag if the object has a Havok collision object, and keeps walking.
    BSVisitControl operator()(NiAVObject* object)
    {
        NiCollisionObject* collision = object->collisionObject.pointer;
        if (collision) {
            bhkNiCollisionObject* havok = collision->AsBhkNiCollisionObject();
            if (havok) {
                havok->flags &= ~kAnimTargeted;
            }
        }
        return BSVisitControl::kContinue;
    }
};
