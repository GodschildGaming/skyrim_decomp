// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged declaration header. The class sits in an unnamed namespace in the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClearArchiveRegistrationListener, BSResource, ClearArchiveRegistryEvent: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_clearArchiveListener2077e68: GUESS(low); named after its class and address
// a_event, a_source: GUESS(low)
#pragma once

#include "declarations/BSTEventSink.h"

namespace BSResource
{
    struct ClearArchiveRegistryEvent;
}

// The destructor of the base does nothing; the merged header only declares it.
template <>
inline BSTEventSink<BSResource::ClearArchiveRegistryEvent>::~BSTEventSink()
{
}

// Told when the archive registry is cleared.
struct ClearArchiveRegistrationListener : public BSTEventSink<BSResource::ClearArchiveRegistryEvent>
{
    // Callee at 0x1b61e0, declared only.
    BSEventNotifyControl ProcessEvent(const BSResource::ClearArchiveRegistryEvent* a_event, BSTEventSource<BSResource::ClearArchiveRegistryEvent>* a_source) override;
};

// The functions at 0x1b6290 and 0x1b6530 use this object.
extern ClearArchiveRegistrationListener g_clearArchiveListener2077e68;
