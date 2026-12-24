// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, BSEventNotifyControl, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// MiscStatIncrementer, SpellsLearned, SpellsLearned::Event: EXE_RTTI; SpellsLearned is declared in the merged FreeFunction_1ef160.h
// MiscStat, MiscStatIncrementer::stat, MiscStatIncrementer::unk10: GUESS(low); the event handler at 0x66e660 passes both to 0x24a2a0
// g_spellsLearnedIncrementer, g_miscStat31a51c0: GUESS(low)
#pragma once

#include <cstddef>

#include "../../bssystem/FreeFunction_1ef160.h"
#include "WordUnlockedToMiscStatHandler_1798070.h"

struct MiscStat;

// The image keeps this template in an unnamed namespace. Its globals are registered at 0x66ecb0 and unregistered at 0x66f070.
template <class Event>
struct MiscStatIncrementer : public BSTEventSink<Event>
{
    constexpr explicit MiscStatIncrementer(MiscStat* a_stat) :
        stat(a_stat),
        unk10(false)
    {}

    BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) override;

    MiscStat* stat;   // 08
    bool      unk10;  // 10
};
static_assert(sizeof(MiscStatIncrementer<SpellsLearned::Event>) == 0x18, "the size its deleting destructor frees");
static_assert(offsetof(MiscStatIncrementer<SpellsLearned::Event>, unk10) == 0x10, "MiscStatIncrementer::unk10 offset");

extern MiscStat g_miscStat31a51c0;  // 0x31a51c0
