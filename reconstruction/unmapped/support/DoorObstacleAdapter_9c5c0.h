// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged declaration header. The form of the unit follows this author's own unit for 0xdbe0, unmapped/support/ClearArchiveRegistrationListener_dbe0, in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DoorObstacleAdapter, TESOpenCloseEvent: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_doorObstacleAdapter20b6368: GUESS(low); named after its class and address
// a_event, a_source: GUESS(low)
#pragma once

#include "declarations/BSTEventSink.h"

struct TESOpenCloseEvent;

// The destructor of the base does nothing; the merged header only declares it.
template <>
inline BSTEventSink<TESOpenCloseEvent>::~BSTEventSink()
{
}

// Told when a reference opens or closes.
// The merged DoorObstacleAdapter_651040.h declares the class without its event base; the base is needed for the table of the object.
class DoorObstacleAdapter : public BSTEventSink<TESOpenCloseEvent>
{
public:
    // Callee at 0x651040, declared only.
    BSEventNotifyControl ProcessEvent(const TESOpenCloseEvent* a_event, BSTEventSource<TESOpenCloseEvent>* a_source) override;
};

// The function at 0x65d7a0 uses this object.
extern DoorObstacleAdapter g_doorObstacleAdapter20b6368;
