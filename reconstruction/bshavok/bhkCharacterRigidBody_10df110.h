// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; base classes and slot names follow the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterRigidBody: EXE_RTTI
// bhkCharacterRigidBody::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// instanceCount, a_clone: GUESS(low)
// MemoryManager, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// NiObject, NiCloningProcess, a_cloning: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include "bhkAngularDashpotAction_10bc980.h"

class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // Counts one more instance.
    bhkCharacterRigidBody() { ++instanceCount; }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10df110
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkCharacterRigidBody) == 0x20, "the allocation size CreateClone requests");
