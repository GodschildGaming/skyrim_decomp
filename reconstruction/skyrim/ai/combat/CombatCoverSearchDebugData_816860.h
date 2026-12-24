// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverSearchDebugData, CombatPathingDebugData: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// NiPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the empty start has a body
// DebugElement10, DebugElement28, DebugElement40: GUESS(low); placeholder names for the element types, after the offsets of the arrays
// unk10, unk18, unk28, unk40, unk58, unk60, unk64: GUESS(low)
// CombatObject, BSTArray, BSTSmartPointer: from CombatPathT_8e8f40.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSTDerivedCreator.h"
#include "skyrim/ai/combat/CombatPathT_8e8f40.h"

// A counted pointer. The release is declared only: the creators run it just when a later member fails to construct.
template <class T>
class NiPointer
{
public:
    // Starts without an object.
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer();  // callee at 0x816c20

    T* _ptr;  // 0
};

class CombatCoverSearchDebugData : public CombatObject
{
public:
    // Starts without an object and with an empty array.
    CombatCoverSearchDebugData() {}

    NiPointer<NiRefObject> unk10;  // 10
    BSTArray<void*>        unk18;  // 18
};
static_assert(offsetof(CombatCoverSearchDebugData, unk10) == 0x10, "CombatCoverSearchDebugData::unk10 offset");
static_assert(offsetof(CombatCoverSearchDebugData, unk18) == 0x18, "CombatCoverSearchDebugData::unk18 offset");
static_assert(sizeof(CombatCoverSearchDebugData) == 0x30, "the allocation size the creator requests");

// The elements of the three arrays below. The image releases the first two arrays through different
// functions, so their element types differ; what they are is not known.
class DebugElement10;
class DebugElement28;
class DebugElement40;

class CombatPathingDebugData : public CombatObject
{
public:
    // Starts with three empty arrays, no shared object and a clear last field.
    CombatPathingDebugData() :
        unk60(0)
    {
    }

    BSTArray<DebugElement10>              unk10;  // 10
    BSTArray<DebugElement28>              unk28;  // 28
    BSTArray<DebugElement40>              unk40;  // 40
    BSTSmartPointer<CombatPathingRequest> unk58;  // 58
    std::uint32_t                         unk60;  // 60
    std::uint32_t                         unk64;  // 64
};
static_assert(offsetof(CombatPathingDebugData, unk10) == 0x10, "CombatPathingDebugData::unk10 offset");
static_assert(offsetof(CombatPathingDebugData, unk28) == 0x28, "CombatPathingDebugData::unk28 offset");
static_assert(offsetof(CombatPathingDebugData, unk40) == 0x40, "CombatPathingDebugData::unk40 offset");
static_assert(offsetof(CombatPathingDebugData, unk58) == 0x58, "CombatPathingDebugData::unk58 offset");
static_assert(offsetof(CombatPathingDebugData, unk60) == 0x60, "CombatPathingDebugData::unk60 offset");
static_assert(sizeof(CombatPathingDebugData) == 0x68, "the allocation size the creator requests");
