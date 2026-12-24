// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; base classes and slot names follow the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkUnaryAction, bhkLiquidAction: EXE_RTTI
// bhkLiquidAction::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// bhkLiquidAction::bhkLiquidAction: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger lists the constructor at this address
// bhkUnaryAction::CopyMembers: GUESS(low); named after the 2013 map name of the world object member copy
// a_clone, unk20: GUESS(low)
// MemoryManager, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// NiObject, NiCloningProcess, a_cloning: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include "bhkAngularDashpotAction_10bc980.h"

// An action on one body.
class bhkUnaryAction : public bhkAction
{
public:
    // Presumably copies the members into a clone; the unary actions share it.
    void CopyMembers(bhkUnaryAction* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1090d30
};

class bhkLiquidAction : public bhkUnaryAction
{
public:
    bhkLiquidAction();  // callee at 0x10bf080

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10be910
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    std::uint8_t unk20[0x38];  // 20
};
static_assert(offsetof(bhkLiquidAction, unk20) == 0x20, "bhkLiquidAction unk20 offset");
static_assert(sizeof(bhkLiquidAction) == 0x58, "the allocation size CreateClone requests");
