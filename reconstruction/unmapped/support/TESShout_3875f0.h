// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original factory method; the base classes come from unmapped/support/TESShout_387830.h (same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inline constructor, from the unit for 0x387830 (reconstruction/unmapped/support/TESShout_387830.cpp, same change)
// TESShout: EXE_RTTI; the template argument in the type descriptor of the factory class whose vftable holds the function
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// words: CRASHLOGGER_PDB(59818@2026.10.24)
// TESShout_3875f0, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"
#include "unmapped/support/TESShout_387830.h"

// A view of TESShout: the class in TESShout_387830.h has its constructor out of line and no operator new, and the factory needs both inline.
class TESShout_3875f0 :
    public TESForm,
    public TESFullName,
    public BGSMenuDisplayObject,
    public BGSEquipType,
    public TESDescription
{
public:
    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Sets the form type and empties the three words.
    TESShout_3875f0() { formType = 0x77; }
    virtual ~TESShout_3875f0() override;  // 00

    TESShout::WordData words[3];  // 60
};
static_assert(sizeof(TESShout_3875f0) == 0xA8, "the allocation size the factory requests");
