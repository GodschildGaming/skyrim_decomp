// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; base classes and slot names follow the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraint, bhkGroupConstraint: EXE_RTTI
// bhkGroupConstraint::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkConstraint::CopyMembers: GUESS(low); CrashLogger lists this address as bhkConstraint::sub_140DEA070
// bhkConstraint::Slot32, bhkConstraint::Slot33, bhkConstraint::Slot34, bhkConstraint::Slot35, bhkConstraint::Slot36: GUESS(low); virtual slots whose names are unknown
// instanceCount, unk20, a_clone: GUESS(low)
// MemoryManager, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// NiObject, NiCloningProcess, a_cloning: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include "bhkAngularDashpotAction_10bc980.h"

class bhkConstraint : public bhkSerializable
{
public:
    // Counts one more instance.
    bhkConstraint() { ++instanceCount; }

    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36

    // Presumably copies the members into a clone; the constraint classes share it.
    void CopyMembers(bhkConstraint* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1091ca0

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkConstraint) == 0x20, "bhkConstraint size");

class bhkGroupConstraint : public bhkConstraint
{
public:
    // Starts empty and counts one more instance.
    bhkGroupConstraint() : unk20(0) { ++instanceCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10b7270
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    std::uint32_t unk20;  // 20

    static std::uint32_t instanceCount;
};
static_assert(offsetof(bhkGroupConstraint, unk20) == 0x20, "bhkGroupConstraint unk20 offset");
static_assert(sizeof(bhkGroupConstraint) == 0x28, "the allocation size CreateClone requests");
