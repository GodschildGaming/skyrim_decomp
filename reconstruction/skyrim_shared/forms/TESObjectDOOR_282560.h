// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectDOOR: EXE_RTTI; the template argument in the type descriptor of the factory class whose table holds the function
// ConcreteFormFactory: EXE_RTTI
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectDOOR_282560: STANDIN EXE_RTTI; a view of TESObjectDOOR on the merged bases and members
// field98, fieldA0, fieldA8, flagsB0, unkB1, pairB8, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/TESObjectDOOR_282800.h"
#include "ConcreteFormFactory.h"

#include <cstddef>
#include <cstdint>

// The merged TESObjectDOOR declares its constructor for the unit that compares it and has no
// allocation function. This view has the same layout, both of these, and the constructor body in place.
class TESObjectDOOR_282560
    : public TESBoundAnimObject
    , public TESFullName
    , public TESModelTextureSwap
    , public BGSDestructibleObjectForm
    , public BGSOpenCloseForm
{
public:
    // Sets the form type and clears the fields of the door itself.
    TESObjectDOOR_282560()
    {
        formType1A = 0x1D;
        field98 = 0;
        fieldA0 = 0;
        fieldA8 = 0;
        flagsB0 = 0;
    }
    ~TESObjectDOOR_282560() override;

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t field98;    // 98
    std::uint64_t fieldA0;    // A0
    std::uint64_t fieldA8;    // A8
    std::uint8_t flagsB0;     // B0
    std::uint8_t unkB1[0x7];  // B1
    DoorMemberPairB8 pairB8;  // B8
};
static_assert(sizeof(TESObjectDOOR_282560) == 0xD0, "the allocation size the factory requests");
