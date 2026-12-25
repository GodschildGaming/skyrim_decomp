// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppBvTreeShape_b41370, hkMoppBvTreeShapeBase_b41370, SingleShapeContainer_b41370: EXE_RTTI STANDIN; hkpMoppBvTreeShape, hkMoppBvTreeShapeBase and hkpSingleShapeContainer, whose merged declarations lack the bases, the members or an inline destructor
// child, code: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sharedaa2770, Sharedaa2770Holder, hkpShapeContainer: from hkpSingleShapeContainer_b36f10.h, labelled there
// unk10, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSingleShapeContainer_b36f10.h"

// The merged hkpSingleShapeContainer keeps its destructor out of line; here it is part of the owner's.
class SingleShapeContainer_b41370 : public hkpShapeContainer
{
public:
    ~SingleShapeContainer_b41370() override {}

    Sharedaa2770Holder unk08;  // 08
};
static_assert(sizeof(SingleShapeContainer_b41370) == 0x10, "the size of the merged hkpSingleShapeContainer");

// The bases between this class and hkReferencedObject are left out; their members are declared here.
class hkMoppBvTreeShapeBase_b41370 : public hkReferencedObjectInlineView
{
public:
    // Gives up the code that the shape refers to.
    ~hkMoppBvTreeShapeBase_b41370() override { code->Release(); }

    std::uint64_t unk10[3];  // 10
    Sharedaa2770* code;      // 28
    std::uint64_t unk30[4];  // 30
};

class hkpMoppBvTreeShape_b41370 : public hkMoppBvTreeShapeBase_b41370
{
public:
    ~hkpMoppBvTreeShape_b41370() override;  // compared: 0xb41370

    SingleShapeContainer_b41370 child;  // 50
};
static_assert(offsetof(hkpMoppBvTreeShape_b41370, code) == 0x28, "code offset");
static_assert(offsetof(hkpMoppBvTreeShape_b41370, child) == 0x50, "child offset");
