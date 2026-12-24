// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; base classes and slot names follow the merged gamebryo/nianimation/NiTimeController_ef7cf0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendController: EXE_RTTI
// bhkBlendController::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// kBlendControllerMemoryContext, bhkBlendController::CopyMembers, context, a_dest, a_size: GUESS(low)
// NiTimeController, NiTimeController::CopyMembers, a_cloning: from gamebryo/nianimation/NiTimeController_ef7cf0.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MemoryManager, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
// NiObject, NiCloningProcess, a_cloning: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiTimeController_ef7cf0.h"

// The allocation context the blend controllers switch to.
const std::uint32_t kBlendControllerMemoryContext = 0x3F;

class bhkBlendController : public NiTimeController
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10c1400

    // Copies the base members under the same allocation context.
    void CopyMembers(bhkBlendController* a_dest, NiCloningProcess& a_cloning)
    {
        AutoMemContext context(kBlendControllerMemoryContext);
        NiTimeController::CopyMembers(a_dest, a_cloning);
    }
};
static_assert(sizeof(bhkBlendController) == 0x48, "the allocation size CreateClone requests");
