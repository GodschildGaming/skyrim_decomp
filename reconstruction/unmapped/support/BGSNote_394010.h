// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through BGSNote_394240.h).
// Code origin: original factory method; the base classes come from the merged header BGSNote_394240.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inline constructor, from the merged unit for 0x394240 (reconstruction/unmapped/support/BGSNote_394240)
// BGSNote: EXE_RTTI; the template argument in the type descriptor of the factory class whose vftable holds the function
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSNote_394010, a_size, field90, field98, fieldA0, fieldA8, flagsB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"
#include "unmapped/support/BGSNote_394240.h"

// A view of BGSNote: the merged class has its constructor out of line and no operator new, and the factory needs both inline.
class BGSNote_394010
    : public TESBoundObject
    , public TESModel
    , public TESFullName
    , public NoteIconBase394240
    , public BGSPickupPutdownSounds
{
public:
    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Sets form type 0x30 and clears the note's own members.
    BGSNote_394010()
        : fieldA0(0)
        , fieldA8(0)
    {
        formType1A = 0x30u;
        flagsB0 = 0u;
        field90 = 0;
        field98 = 0;
    }

    std::uint64_t field90;  // 90
    std::uint64_t field98;  // 98
    std::uint64_t fieldA0;  // A0
    std::uint64_t fieldA8;  // A8
    std::uint16_t flagsB0;  // B0
};
static_assert(sizeof(BGSNote_394010) == 0xB8, "the allocation size the factory requests");
