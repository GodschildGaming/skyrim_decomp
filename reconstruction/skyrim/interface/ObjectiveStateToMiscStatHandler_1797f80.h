// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, BSEventNotifyControl, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included shared header
// ObjectiveStateToMiscStatHandler, ObjectiveState, ObjectiveState::Event: EXE_RTTI; ObjectiveState is declared in the included merged header
// g_objectiveStateToMiscStatHandler: GUESS(low)
#pragma once

#include "../../bssystem/FreeFunction_1ef160.h"
#include "WordUnlockedToMiscStatHandler_1798070.h"

// The image keeps this class in an unnamed namespace. Its global is registered at 0x66ecb0 and unregistered at 0x66f070.
struct ObjectiveStateToMiscStatHandler : public BSTEventSink<ObjectiveState::Event>
{
    BSEventNotifyControl ProcessEvent(const ObjectiveState::Event* a_event, BSTEventSource<ObjectiveState::Event>* a_eventSource) override;
};
static_assert(sizeof(ObjectiveStateToMiscStatHandler) == 0x8, "the size its deleting destructor frees");
