// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original declarations from the pinned image listing; the body follows the merged 0x1089fe0 (reconstruction/bshavok/bhkBvTreeShape_1089fe0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkShape_108a170, bhkBvTreeShape_108a170: STANDIN EXE_RTTI; the merged bhkShape and bhkBvTreeShape classes do not declare the virtual function at slot 35 on the bhkSerializable base
// Func53: CRASHLOGGER_PDB(59818@2026.10.24); bhkShape::Func53_140DDCA20 and bhkBvTreeShape::Func53_140DE3490 there
// Unk_32, Unk_33, Unk_34, GetHavokShape, a_parameters: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"

struct ShapeParameters;

class bhkShape_108a170 : public bhkSerializable
{
public:
    virtual void Unk_32();                                     // 32
    virtual void Unk_33();                                     // 33
    virtual void Unk_34();                                     // 34
    // guess: the parameter is the NiCloningProcess that bhkConvexTranslateShape_10add10.cpp passes to this slot
    virtual bool Func53(const ShapeParameters& a_parameters);  // 35, callee at 0x1082ee0

    const hkpShape* GetHavokShape() const { return static_cast<const hkpShape*>(referencedObject); }
};

// A shape that wraps a bounding volume tree around one child shape.
class bhkBvTreeShape_108a170 : public bhkShape_108a170
{
public:
    bool Func53(const ShapeParameters& a_parameters) override;  // 35, compared: 0x108a170
};
