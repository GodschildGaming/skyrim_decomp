// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexTransformShape_b41c00, hkpTransformShape_b46720, hkpShape_b41c00: EXE_RTTI STANDIN; hkpConvexTransformShape, hkpTransformShape and hkpShape in the image; the functions are entry 07 of the tables of the first two. Other bases are left out, and their storage is declared on the class
// GetAabbImpl, a_localToWorld, a_tolerance, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkTransform_aa43a0, hkTransform_aa43a0::SetMul, columns, translation, a_first, a_second: GUESS(low) STANDIN
// hkpShape_b41c00::Slot01, hkpShape_b41c00::Slot02, hkpShape_b41c00::Slot03, hkpShape_b41c00::Slot04, hkpShape_b41c00::Slot05, hkpShape_b41c00::Slot06: GUESS(low); table entries this unit does not use
// hkpShape_b41c00::unk10, unk18, hkpConvexTransformShape_b41c00::unk20, unk28, unk38, childShape, transform, hkpTransformShape_b46720::unk20, unk30, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkVector4.h"

struct hkAabb;

// Three columns of a rotation and a translation.
struct hkTransform_aa43a0
{
    // Stores the product of two transforms, the second one applied first.
    void SetMul(const hkTransform_aa43a0& a_first, const hkTransform_aa43a0& a_second);  // callee at 0xaa43a0

    hkVector4 columns[3];   // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform_aa43a0) == 0x40, "hkTransform_aa43a0 size");

class hkpShape_b41c00 : public hkReferencedObjectInlineView
{
public:
    virtual void Slot01();                                                                                          // 01
    virtual void Slot02();                                                                                          // 02
    virtual void Slot03();                                                                                          // 03
    virtual void Slot04();                                                                                          // 04
    virtual void Slot05();                                                                                          // 05
    virtual void Slot06();                                                                                          // 06
    virtual void GetAabbImpl(const hkTransform_aa43a0& a_localToWorld, float a_tolerance, hkAabb& a_out) const = 0;  // 07

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(hkpShape_b41c00) == 0x20, "hkpShape_b41c00 size");

// A convex shape placed by a transform.
class hkpConvexTransformShape_b41c00 : public hkpShape_b41c00
{
public:
    void GetAabbImpl(const hkTransform_aa43a0& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // compared: 0xb41c00

    std::uint64_t          unk20;       // 20
    std::uint64_t          unk28;       // 28
    const hkpShape_b41c00* childShape;  // 30
    std::uint64_t          unk38;       // 38
    hkTransform_aa43a0     transform;   // 40
};
static_assert(offsetof(hkpConvexTransformShape_b41c00, childShape) == 0x30, "hkpConvexTransformShape_b41c00::childShape offset");
static_assert(offsetof(hkpConvexTransformShape_b41c00, transform) == 0x40, "hkpConvexTransformShape_b41c00::transform offset");

// Any shape placed by a transform.
class hkpTransformShape_b46720 : public hkpShape_b41c00
{
public:
    void GetAabbImpl(const hkTransform_aa43a0& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // compared: 0xb46720

    std::uint64_t          unk20;       // 20
    const hkpShape_b41c00* childShape;  // 28
    hkVector4              unk30;       // 30
    hkVector4              unk40;       // 40
    hkTransform_aa43a0     transform;   // 50
};
static_assert(offsetof(hkpTransformShape_b46720, childShape) == 0x28, "hkpTransformShape_b46720::childShape offset");
static_assert(offsetof(hkpTransformShape_b46720, transform) == 0x50, "hkpTransformShape_b46720::transform offset");
