// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through BSTEventSink.h).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RandomDialogueStoryEventProcessor: EXE_RTTI; an anonymous-namespace type in the image
// BGSEventProcessedEvent: EXE_RTTI
#pragma once

#include "declarations/BSTEventSink_1797dc0.h"

struct BGSEventProcessedEvent;

// Guess from the type names: told when the story manager has handled an event.
struct RandomDialogueStoryEventProcessor : public BSTEventSink<BGSEventProcessedEvent>
{
    BSEventNotifyControl ProcessEvent(const BGSEventProcessedEvent* a_event, BSTEventSource<BGSEventProcessedEvent>* a_eventSource) override;
};
