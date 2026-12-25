// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through BGSPreloadable_261e10.h).
// Code origin: original factory method; the base classes come from the merged header BGSPreloadable_261e10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inline constructor, from the merged unit for 0x261e10 (reconstruction/unmapped/support/BGSPreloadable_261e10)
// BGSHazard: EXE_RTTI; the template argument in the type descriptor of the factory class whose vftable holds the function
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSHazard_261b00, a_size, field80, field88, extra90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"
#include "unmapped/support/BGSPreloadable_261e10.h"

class BGSHazard;

// BGSHazard as its constructor at 0x261e10 builds it. The merged unit of that constructor calls the whole class BGSPreloadable;
// the vftables name it BGSHazard, and BGSPreloadable is only the base at 0x68.
class BGSHazard_261b00
    : public PreloadBoundBase
    , public PreloadFullNameBase
    , public PreloadModelBase
    , public PreloadInterfaceBase
    , public PreloadDestructibleBase
{
public:
    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Sets form type 0x33 and gives the members their defaults.
    BGSHazard_261b00()
        : extra90()
    {
        formType1A = 0x33u;
        field80 = nullptr;
        field88 = nullptr;
        extra90.field00 = g_preloadDefaultFloat;
        extra90.field04 = 0u;
        extra90.field08 = nullptr;
        extra90.field10 = nullptr;
        extra90.field20 = nullptr;
        extra90.field18 = nullptr;
    }

    void*            field80;  // 80
    void*            field88;  // 88
    PreloadExtraData extra90;  // 90
};
static_assert(sizeof(BGSHazard_261b00) == 0xB8, "the allocation size the factory requests");
