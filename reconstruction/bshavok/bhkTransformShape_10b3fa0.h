// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bhkCapsuleShape_1088490.h, community headers, CrashLogger PDB names, 2013 map names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the base classes come from the included header; the second half has the form of bhkBvTreeShape::Func50_140DE3400 (reconstruction/unmapped/support/bhkBvTreeShape_108a0e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkTransformShape: EXE_RTTI
// CopyMembers, HavokChildShape_10b3fa0, TransformShapeCinfo_10b3fa0, bhkChildShape_10b3fa0, IsCloned, wrapper, child, translation, unk00, unk10, a_clone, a_cloning: GUESS(low)
// TransformShapeCinfo_10b3fa0: STANDIN GUESS(low)
#pragma once

#include "bhkCapsuleShape_1088490.h"
#include <intrin.h>

// The merged bhkShape lacks the slots after CopyMembers.
class bhkChildShape_10b3fa0 : public bhkShape
{
public:
    virtual void Unk_33();                             // 33
    virtual void Unk_34();                             // 34
    virtual bool Unk_35(NiCloningProcess& a_cloning);  // 35
};

// A Havok shape, down to the wrapper that owns it.
class HavokChildShape_10b3fa0 : public hkReferencedObject
{
public:
    bhkChildShape_10b3fa0* wrapper;  // 10
};
static_assert(offsetof(HavokChildShape_10b3fa0, wrapper) == 0x10, "wrapper offset");

// The description a shape with a transform is built from; the last row of the transform is the translation.
struct TransformShapeCinfo_10b3fa0 : public bhkCinfo
{
    std::uint64_t            unk00;        // 00
    HavokChildShape_10b3fa0* child;        // 08
    std::uint8_t             unk10[0x30];  // 10
    __m128                   translation;  // 40
};
static_assert(offsetof(TransformShapeCinfo_10b3fa0, translation) == 0x40, "translation offset");

// A shape placed by a transform.
class bhkTransformShape : public bhkShape
{
public:
    void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // 32, compared: 0x10b3fa0
};
