// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through TESFurniture_26df70.h).
// Code origin: original factory method; the base classes come from the merged header TESFurniture_26df70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inline constructor, from the merged unit for 0x26df70 (reconstruction/unmapped/support/TESFurniture_26df70)
// TESFurniture: EXE_RTTI; the template argument in the type descriptor of the factory class whose vftable holds the function
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFurniture_26dd40, a_size, unkE2: GUESS(low)
// entryPointDataArray, workBenchData, furnFlags, associatedForm: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"
#include "unmapped/support/TESFurniture_26df70.h"

// A view of TESFurniture: the merged class has its constructor out of line and no operator new, and the factory needs both inline.
class TESFurniture_26dd40
    : public TESObjectACTI
{
public:
    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Sets form type 0x28, gives the members their defaults and marks the form as initialized.
    TESFurniture_26dd40()
    {
        workBenchData.benchType = 0u;
        workBenchData.usesSkill = 0xFFu;
        formType = 0x28u;
        furnFlags = 0u;
        associatedForm = nullptr;
        TESObjectACTI::InitializeData();
        SetFormFlag(true);
    }

    FurnitureEntryPointArray entryPointDataArray;  // C8
    WorkBenchData            workBenchData;        // E0
    std::uint16_t            unkE2;                // E2
    std::uint32_t            furnFlags;            // E4
    void*                    associatedForm;       // E8
};
static_assert(sizeof(TESFurniture_26dd40) == 0xF0, "the allocation size the factory requests");
