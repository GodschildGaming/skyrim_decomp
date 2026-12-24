// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged declaration header. The class sits in an unnamed namespace in the image. The form of the unit follows this author's own unit for 0xdbe0, unmapped/support/ClearArchiveRegistrationListener_dbe0, in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DefaultObjectInitListener, DefaultObjectsReadyEvent, Event: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultObjectInitListener20b4c20: GUESS(low); named after its class and address
// a_event, a_source: GUESS(low)
#pragma once

#include "declarations/BSTEventSink.h"

namespace DefaultObjectsReadyEvent
{
    struct Event;
}

// The destructor of the base does nothing; the merged header only declares it.
template <>
inline BSTEventSink<DefaultObjectsReadyEvent::Event>::~BSTEventSink()
{
}

// Told when the default objects are ready.
class DefaultObjectInitListener : public BSTEventSink<DefaultObjectsReadyEvent::Event>
{
public:
    // Callee at 0x5e8570, declared only.
    BSEventNotifyControl ProcessEvent(const DefaultObjectsReadyEvent::Event* a_event, BSTEventSource<DefaultObjectsReadyEvent::Event>* a_source) override;
};

// The function at 0x5e85e0 uses this object.
extern DefaultObjectInitListener g_defaultObjectInitListener20b4c20;
