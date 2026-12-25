// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintData, hkpMalleableConstraintData: EXE_RTTI
// hkpBridgeConstraintAtom, hkpBridgeConstraintAtom::init, AddReference: CRASHLOGGER_PDB(59818@2026.10.24)
// userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_constraintData, m_bridge, m_strength, m_type, unk08, unk10, a_owner, a_constraintData: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkpConstraintData : public hkReferencedObjectInlineView
{
public:
    hkpConstraintData() : userData(0) {}

    void AddReference();  // callee at 0xaa26b0

    std::uint64_t userData;  // 10
};

// The record that hands the solver over to the constraint that owns it.
struct hkpBridgeConstraintAtom
{
    hkpBridgeConstraintAtom() : m_type(1) {}

    void init(hkpConstraintData* a_owner);  // callee at 0xb70360

    std::uint16_t      m_type;  // 00
    void*              unk08;   // 08
    hkpConstraintData* unk10;   // 10
};
static_assert(sizeof(hkpBridgeConstraintAtom) == 0x18, "bridge atom size");

// Wraps another constraint and weakens it; the matched destructor's header leaves the bridge and the strength unnamed.
class hkpMalleableConstraintData : public hkpConstraintData
{
public:
    explicit hkpMalleableConstraintData(hkpConstraintData* a_constraintData);
    ~hkpMalleableConstraintData() override;

    hkpConstraintData*      m_constraintData;  // 18
    hkpBridgeConstraintAtom m_bridge;          // 20
    float                   m_strength;        // 38
};
static_assert(offsetof(hkpMalleableConstraintData, m_strength) == 0x38, "strength offset");
