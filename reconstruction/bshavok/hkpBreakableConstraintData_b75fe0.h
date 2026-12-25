// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes come from the merged hkBreakableConstraintCinfo_10bc090.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBreakableConstraintData_b75fe0: STANDIN EXE_RTTI; the merged class has no constructor that takes the wrapped constraint
// hkpConstraintData_b75fe0: STANDIN EXE_RTTI; the merged class does not declare the virtual functions and the reference call used here
// hkpBridgeConstraintAtom_b75fe0, hkpBridgeConstraintAtom_b75fe0::init: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged BridgeAtom does not declare init
// hkpConstraintData_b75fe0::AddReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of hkReferencedObject
// ConstraintRuntimeSize, ConstraintRuntimeSize::unk0, ConstraintRuntimeSize::unk4, GetRuntimeSize, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low)
// atoms, wrappedData, unk38, unk3A, breakThreshold, removeOnBreak, restoreVelocity, a_wantRuntime, a_sizeOut, a_wrappedData: GUESS(low)
#pragma once

#include "bshavok/hkBreakableConstraintCinfo_10bc090.h"

// guess: what a constraint needs at run time; the breakable constraint keeps the low halves.
struct ConstraintRuntimeSize
{
    std::int32_t unk0;  // 0
    std::int32_t unk4;  // 4
};

class hkpConstraintData_b75fe0 : public hkpConstraintData
{
public:
    virtual void Slot01();                                                              // 01
    virtual void Slot02();                                                              // 02
    virtual void Slot03();                                                              // 03
    virtual void Slot04();                                                              // 04
    virtual void Slot05();                                                              // 05
    virtual void Slot06();                                                              // 06
    virtual void Slot07();                                                              // 07
    virtual void Slot08();                                                              // 08
    virtual void Slot09();                                                              // 09
    virtual void Slot0A();                                                              // 0A
    virtual void Slot0B();                                                              // 0B
    virtual void GetRuntimeSize(bool a_wantRuntime, ConstraintRuntimeSize& a_sizeOut);  // 0C

    void AddReference();  // callee at 0xaa26b0
};

struct hkpBridgeConstraintAtom_b75fe0 : public BridgeAtom
{
    // Points the atom at the constraint data it hands the solver to.
    void init(hkpConstraintData* a_owner);  // callee at 0xb70360
};

// A constraint that breaks when its impulse gets too large; the work is done by the constraint it wraps.
class hkpBreakableConstraintData_b75fe0 : public hkpConstraintData_b75fe0
{
public:
    explicit hkpBreakableConstraintData_b75fe0(hkpConstraintData_b75fe0* a_wrappedData);  // compared: 0xb75fe0

    hkpBridgeConstraintAtom_b75fe0 atoms;            // 18
    hkpConstraintData_b75fe0*      wrappedData;      // 30
    std::uint16_t                  unk38;            // 38
    std::uint16_t                  unk3A;            // 3A
    float                          breakThreshold;   // 3C
    bool                           removeOnBreak;    // 40
    bool                           restoreVelocity;  // 41
};
static_assert(sizeof(hkpBreakableConstraintData_b75fe0) == 0x48, "the size of the merged class");
