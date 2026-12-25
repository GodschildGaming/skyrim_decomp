// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owning arrays follow ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h, MIT) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGenericConstraintData, hkpGenericConstraintData::~hkpGenericConstraintData: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type
// Element10_b787f0: STANDIN GUESS(low); only the size is known
// unk00, unk18, unk40, unk50, unk60, unk70, i: GUESS(low); the element types stand for the element sizes
// OwningArray_b7f410, hkpConstraintData, Sharedaa2770, RemoveReference: from hkpWorldOperationQueue_b7f410.h and hkpBreakableConstraintData_b76080.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpBreakableConstraintData_b76080.h"
#include "bshavok/hkpWorldOperationQueue_b7f410.h"

// An element of the first array; only its size is known.
struct Element10_b787f0
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Element10_b787f0) == 0x10, "Element10_b787f0 size");

// The data of a constraint that is put together from parts.
class hkpGenericConstraintData : public hkpConstraintData
{
public:
    // Releases every object of the last array, then destroys the four arrays, last one first.
    ~hkpGenericConstraintData() override;  // compared: 0xb787f0

    std::uint8_t                         unk18[0x28];  // 18
    OwningArray_b7f410<Element10_b787f0> unk40;        // 40
    OwningArray_b7f410<std::uint32_t>    unk50;        // 50
    OwningArray_b7f410<std::uint64_t>    unk60;        // 60
    OwningArray_b7f410<Sharedaa2770*>    unk70;        // 70
};
static_assert(offsetof(hkpGenericConstraintData, unk40) == 0x40, "hkpGenericConstraintData::unk40 offset");
static_assert(offsetof(hkpGenericConstraintData, unk50) == 0x50, "hkpGenericConstraintData::unk50 offset");
static_assert(offsetof(hkpGenericConstraintData, unk60) == 0x60, "hkpGenericConstraintData::unk60 offset");
static_assert(offsetof(hkpGenericConstraintData, unk70) == 0x70, "hkpGenericConstraintData::unk70 offset");
static_assert(sizeof(hkpGenericConstraintData) == 0x80, "hkpGenericConstraintData size");
