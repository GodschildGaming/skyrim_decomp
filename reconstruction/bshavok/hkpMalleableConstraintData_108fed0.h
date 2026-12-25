// Source exposure: mixed (community headers; 2013 Skyrim map names; Fallout 4 PDB names and sibling names through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ahkpMalleableConstraintData, SetChild: SYMBOLS(tesv-2013-map); reconstruction/bshavok/hkMalleableConstraintCinfo_1090060.h calls this function SetWrappedData, a guess, and has no AddReference
// hkpMalleableConstraintData_108fed0: STANDIN SYMBOLS(tesv-2013-map); stands for hkpMalleableConstraintData, partial view, only what this function reads
// hkpConstraintData, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, without its virtual functions
// child, unk20, strength, a_child, kHavokConstraintContext: GUESS(low); strength is the name the unit above gives the last member
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aa26b0.h"

class hkpConstraintData : public hkReferencedObject
{
public:
    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

// Softens another constraint, which it keeps a reference to. The merged hkpMalleableConstraintData
// (hkpMalleableConstraintData_b79ae0.h) keeps it under a type that has no AddReference, which SetChild calls.
class hkpMalleableConstraintData_108fed0 : public hkpConstraintData
{
public:
    hkpConstraintData* child;  // 18
    std::uint8_t unk20[0x18];  // 20
    float strength;            // 38
};
static_assert(offsetof(hkpMalleableConstraintData_108fed0, child) == 0x18, "child offset");
static_assert(offsetof(hkpMalleableConstraintData_108fed0, strength) == 0x38, "strength offset");
static_assert(sizeof(hkpMalleableConstraintData_108fed0) == 0x40, "hkpMalleableConstraintData_108fed0 size");

// The engine's access class for malleable constraints.
class ahkpMalleableConstraintData : public hkpMalleableConstraintData_108fed0
{
public:
    void SetChild(hkpConstraintData* a_child);  // compared: 0x108fed0
};
