// Source exposure: mixed (the pinned image listing; community declarations through NiQuatTransform.h and NiPointer.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoundInfo_e3ae0, SoundInfo_e3ae0::Reset, unk00, unk04, unk08, unk10, unk18, unk20, g_defaultSoundInfo3273990: GUESS(low)
// NiPoint3, NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiPointer.h"
#include "../gamebryo/nimain/NiQuatTransform.h"

// The merged unmapped/support/Objcd28f0.h is a view of the same class; it lacks the constructor and the destructor.
class SoundInfo_e3ae0
{
public:
    SoundInfo_e3ae0() { Reset(); }
    ~SoundInfo_e3ae0();  // callee at 0xcd2750, not compared here

    // Sets every member back to its default.
    // noexcept: the exception data of the start-up code has a terminate state and no cleanup of unk18
    void Reset() noexcept
    {
        unk00 = 0;
        unk04 = 0;
        unk08 = 0;
        unk10 = 0;
        unk18 = nullptr;
        unk20 = g_zeroPoint331c458;
    }

    std::uint32_t unk00;           // 00
    std::uint32_t unk04;           // 04
    std::uint32_t unk08;           // 08
    std::uint64_t unk10;           // 10
    NiPointer<NiRefObject> unk18;  // 18, guess: the class of the object is not identified
    NiPoint3 unk20;                // 20
};
static_assert(offsetof(SoundInfo_e3ae0, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(SoundInfo_e3ae0, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(SoundInfo_e3ae0, unk20) == 0x20, "unk20 offset");

extern SoundInfo_e3ae0 g_defaultSoundInfo3273990;
