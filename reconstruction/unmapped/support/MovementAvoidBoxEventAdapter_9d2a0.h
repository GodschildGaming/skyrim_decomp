// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the merged declaration header. The form of the unit follows this author's own unit for 0xdbe0, unmapped/support/ClearArchiveRegistrationListener_dbe0, in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAvoidBoxEventAdapter, PositionPlayerEvent: EXE_RTTI
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_movementAvoidBoxAdapter20b6308: GUESS(low); named after its class and address
// a_event, a_source: GUESS(low)
#pragma once

#include "declarations/BSTEventSink.h"

struct PositionPlayerEvent;

// The destructor of the base does nothing; the merged header only declares it.
template <>
inline BSTEventSink<PositionPlayerEvent>::~BSTEventSink()
{
}

// Told when the player is moved to a new position.
// The merged MovementAvoidBoxEventAdapter_650910.h declares the class without its event base; the base is needed for the table of the object.
class MovementAvoidBoxEventAdapter : public BSTEventSink<PositionPlayerEvent>
{
public:
    // Callee at 0x650910, declared only.
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;
};

// The functions at 0x65b6c0, 0x65d670 and 0x65d7a0 use this object.
extern MovementAvoidBoxEventAdapter g_movementAvoidBoxAdapter20b6308;
