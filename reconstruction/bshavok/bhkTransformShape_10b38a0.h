// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTransformShape: EXE_RTTI
// bhkTransformShape: STANDIN EXE_RTTI; only the slots the save function uses
// bhkTransformShape::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// bhkTransformShape::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkTransformShapeCinfo, bhkTransformShapeCinfo::childShape, bhkTransformShapeCinfo::transform: STANDIN GUESS(low); the settings record of this shape
// hkpTransformShape, hkpTransformShape::child: STANDIN GUESS(low); the Havok shape behind the wrapper, which holds a child shape
// GetChildWrapper, havokShape: GUESS(low)
// bhkShape, bhkShapeCinfo, SingleShapeContainer, SwapEndian: from bshavok/bhkConvexTransformShape_10acb20.h, labelled there
// hkpShape, hkTransform, NiStream: from bshavok/bhkRigidBody.h, labelled there
// a_stream: from bshavok/bhkConvexTransformShape_10acb20.h, labelled there
// a_created: GUESS(low)
#pragma once

#include "bhkConvexTransformShape_10acb20.h"

// A child shape of any kind turned and moved by a constant transform.
class hkpTransformShape : public hkpShape
{
public:
    SingleShapeContainer child;  // 20
};
static_assert(offsetof(hkpTransformShape, child) == 0x20, "hkpTransformShape child offset");

struct bhkTransformShapeCinfo : bhkShapeCinfo
{
    const hkpShape* childShape;  // 08
    hkTransform     transform;   // 10
};
static_assert(offsetof(bhkTransformShapeCinfo, childShape) == 0x08, "bhkTransformShapeCinfo child offset");
static_assert(offsetof(bhkTransformShapeCinfo, transform) == 0x10, "bhkTransformShapeCinfo transform offset");

class bhkTransformShape : public bhkShape
{
public:
    void SaveBinary(NiStream& a_stream) override;              // 1B, compared: 0x10b38a0
    bhkTransformShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    // The wrapper of the shape being moved, or null.
    const bhkShape* GetChildWrapper() const
    {
        const hkpTransformShape* havokShape = static_cast<const hkpTransformShape*>(referencedObject);
        if (havokShape && havokShape->child.childShape) {
            return GetShapeWrapper(havokShape->child.childShape);
        }
        return nullptr;
    }
};
static_assert(sizeof(bhkTransformShape) == 0x28, "bhkTransformShape size");
