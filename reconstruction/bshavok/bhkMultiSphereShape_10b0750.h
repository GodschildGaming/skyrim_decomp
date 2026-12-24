// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; base classes and slot names follow the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkShape, bhkSphereRepShape, bhkMultiSphereShape: EXE_RTTI
// bhkMultiSphereShape::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkShape::Unk_32, bhkShape::Unk_33, bhkShape::Unk_34, bhkShape::Unk_35, bhkShape::materialID, bhkShape::filterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// instanceCount, a_clone: GUESS(low)
// MemoryManager, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// NiObject, NiCloningProcess, a_cloning: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include "bhkAngularDashpotAction_10bc980.h"

// CommonLibSSE-NG gives materialID its MATERIAL_ID enumeration; a plain number is enough here.
class bhkShape : public bhkSerializable
{
public:
    // Starts without a material and counts one more instance.
    bhkShape() : materialID(0) { ++instanceCount; }

    virtual void Unk_32(bhkShape* a_clone, NiCloningProcess& a_cloning);  // 32, presumably copies the members into a clone
    virtual void Unk_33();                                                // 33
    virtual void Unk_34();                                                // 34
    virtual void Unk_35();                                                // 35

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24

    static std::uint32_t instanceCount;
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape materialID offset");
static_assert(offsetof(bhkShape, filterInfo) == 0x24, "bhkShape filterInfo offset");
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

class bhkSphereRepShape : public bhkShape
{
public:
    // Counts one more instance.
    bhkSphereRepShape() { ++instanceCount; }

    static std::uint32_t instanceCount;
};

class bhkMultiSphereShape : public bhkSphereRepShape
{
public:
    // Counts one more instance.
    bhkMultiSphereShape() { ++instanceCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10b0750
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F
    void      Unk_32(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // 32

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkMultiSphereShape) == 0x28, "the allocation size CreateClone requests");
