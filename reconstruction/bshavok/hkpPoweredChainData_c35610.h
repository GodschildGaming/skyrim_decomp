// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the empty base destructor and the shape of the destructor follow bshavok/hkbFootIkDriver_ad2240 of open pull request 4172 (commit 718529bc42, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPoweredChainData, hkpConstraintChainData, hkpConstraintData: EXE_RTTI STANDIN; the destructor stores the table of the first, the type information gives the others as its bases
// Elementc35610, elements: STANDIN GUESS(low); the elements of the only array the destructor releases, 0x60 bytes each
// userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk18, unk40, unk58: GUESS(low); members without a known name are named by offset
// hkReferencedObject, hkBaseObject, hkHeapArray, ClearAndDeallocate: from the bshavok headers they are included from, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// Empty and inline: the compared destructor finishes as a plain hkBaseObject. The included header declares it without a body.
inline hkReferencedObject::~hkReferencedObject() {}

class hkpConstraintData : public hkReferencedObject
{
public:
    // Empty: the base adds nothing to the compared destructor.
    ~hkpConstraintData() override {}

    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

class hkpConstraintChainData : public hkpConstraintData
{
public:
    // Empty: the base adds nothing to the compared destructor.
    ~hkpConstraintChainData() override {}
};

class hkpPoweredChainData : public hkpConstraintChainData
{
public:
    // Presumably what the chain keeps for one of its constraints.
    struct Elementc35610
    {
        std::uint64_t       unk00[8];  // 00
        hkReferencedObject* unk40[3];  // 40, each may be missing
        std::uint64_t       unk58;     // 58
    };

    // Gives up the references of every element and frees the array.
    ~hkpPoweredChainData() override;  // compared: 0xc35610

    std::uint64_t              unk18[3];  // 18
    hkHeapArray<Elementc35610> elements;  // 30
    std::uint64_t              unk40[4];  // 40
};
static_assert(sizeof(hkpPoweredChainData::Elementc35610) == 0x60, "the element size the release multiplies by");
static_assert(offsetof(hkpPoweredChainData::Elementc35610, unk40) == 0x40, "Elementc35610::unk40 offset");
static_assert(offsetof(hkpPoweredChainData, elements) == 0x30, "hkpPoweredChainData::elements offset");
static_assert(sizeof(hkpPoweredChainData) == 0x60, "the size the deleting destructor frees");
