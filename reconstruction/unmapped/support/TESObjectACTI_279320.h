// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through TESObjectACTI_279580.h).
// Code origin: original factory method; the base classes come from the merged header TESObjectACTI_279580.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inline constructor, from the merged unit for 0x279580 (reconstruction/unmapped/support/TESObjectACTI_279580)
// TESObjectACTI: EXE_RTTI; the template argument in the type descriptor of the factory class whose vftable holds the function
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI_279320, a_size, fieldA8, fieldB0, fieldB8, fieldC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"
#include "unmapped/support/TESObjectACTI_279580.h"

// A view of TESObjectACTI: the merged class has its constructor out of line and no operator new, and the factory needs both inline.
class TESObjectACTI_279320
    : public ActiBoundAnimBase
    , public ActiFullNameBase
    , public ActiModelBase
    , public ActiDestructBase
    , public ActiOpenCloseBase
    , public ActiKeywordBase
{
public:
    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Sets form type 0x18, clears the activator's own members and marks the form as initialized.
    TESObjectACTI_279320()
    {
        formType1A = 0x18u;
        fieldA8 = 0u;
        fieldB0 = 0u;
        fieldB8 = 0u;
        fieldC0 = 0u;
        SetFormFlag(true);
    }

    ~TESObjectACTI_279320() override;

    std::uint64_t fieldA8;  // A8
    std::uint64_t fieldB0;  // B0
    std::uint64_t fieldB8;  // B8
    std::uint16_t fieldC0;  // C0
};
static_assert(sizeof(TESObjectACTI_279320) == 0xC8, "the allocation size the factory requests");
