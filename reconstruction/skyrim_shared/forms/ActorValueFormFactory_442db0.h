// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueFormFactory: EXE_RTTI; the factory class, in an anonymous namespace in the image, whose vftable holds the function at slot 0x01; declared here at namespace scope
// ActorValueFormFactory::CreateImpl: OBSERVED; the override of slot 0x01 of IFormFactory, keeping the slot name the merged header skyrim_shared/forms/IFormFactory.h takes from CommonLibSSE-NG. CrashLogger names 0x442db0 Hazard::StopCurrentDialogue, which does not fit: the function sits only in this factory vftable and builds an actor value form
// ActorValueInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; size 0x128 as in RE/A/ActorValueInfo.h; its base classes past TESForm and its members are not declared, the filler unk20 keeps the size
// ActorValueInfo::ActorValueInfo, a_index, a_enumName: GUESS(low); the constructor at 0x445700, which stores the second argument where CommonLibSSE-NG places enumName
// ActorValueInfo::kNoIndex: GUESS(low); the first constructor argument the factory passes
// unk20, a_size, info: GUESS(low)
// IFormFactory, TESForm, MemoryManager: from the merged headers skyrim_shared/forms/IFormFactory.h, skyrim_shared/forms/TESForm.h and bscore/MemoryManager.h, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include "IFormFactory.h"
#include "TESForm.h"

#include <cstddef>
#include <cstdint>

class ActorValueInfo : public TESForm
{
public:
    static constexpr std::int32_t kNoIndex = -1;

    ActorValueInfo(std::int32_t a_index, const char* a_enumName);  // callee at 0x445700

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk20[0x108];  // 020
};
static_assert(sizeof(ActorValueInfo) == 0x128, "the allocation size the factory requests");

class ActorValueFormFactory : public IFormFactory
{
public:
    TESForm* CreateImpl() override;  // compared: 0x442db0
};
