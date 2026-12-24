// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged declaration header. The form of the unit follows this author's own unit for 0xdbe0, unmapped/support/ClearArchiveRegistrationListener_dbe0, in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SystemEventAdapter, BSSystemEvent: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_systemEventAdapter20b6370: GUESS(low); named after its class and address
// a_event, a_source: GUESS(low)
// handled: GUESS(low); as in the merged SystemEventAdapter_651110.h
#pragma once

#include "declarations/BSTEventSink.h"

class BSSystemEvent;

// The destructor of the base does nothing; the merged header only declares it.
template <>
inline BSTEventSink<BSSystemEvent>::~BSTEventSink()
{
}

// Told about system events.
// The merged SystemEventAdapter_651110.h declares the class without its event base; the base is needed for the table of the object.
class SystemEventAdapter : public BSTEventSink<BSSystemEvent>
{
public:
    // Callee at 0x651110, declared only.
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_source) override;

    bool handled = false;  // 08
};
static_assert(sizeof(SystemEventAdapter) == 0x10, "SystemEventAdapter size");

// The function at 0x65d7a0 uses this object.
extern SystemEventAdapter g_systemEventAdapter20b6370;
