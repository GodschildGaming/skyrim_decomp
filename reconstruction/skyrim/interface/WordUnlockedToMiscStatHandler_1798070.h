// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, BSEventNotifyControl, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// WordUnlockedToMiscStatHandler, WordUnlocked, WordUnlocked::Event: EXE_RTTI
// g_wordUnlockedToMiscStatHandler: GUESS(low)
#pragma once

#include "../../declarations/BSTEventSink.h"

// The base destructor is inline in the image: each teardown leaves only the base class table in the object.
template <class Event>
inline BSTEventSink<Event>::~BSTEventSink()
{
}

struct WordUnlocked
{
    struct Event;
};

// The image keeps this class in an unnamed namespace. Its global is registered at 0x66ecb0 and unregistered at 0x66f070.
struct WordUnlockedToMiscStatHandler : public BSTEventSink<WordUnlocked::Event>
{
    BSEventNotifyControl ProcessEvent(const WordUnlocked::Event* a_event, BSTEventSource<WordUnlocked::Event>* a_eventSource) override;
};
static_assert(sizeof(WordUnlockedToMiscStatHandler) == 0x8, "the size its deleting destructor frees");
