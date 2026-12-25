// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unmapped/support/BSInputEventQueue_cfb3f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfb990 BSInputEventQueue::Functioncfb990
// Adapted bodies: BSInputEventQueue::Functioncfb990 from BSInputEventQueue::EnqueueCharEvent of unmapped/support/BSInputEventQueue_cfb3f0.cpp, for another kind of event
// event, queued: GUESS(low)
#include "BSInputEventQueue_cfb990.h"

// Appends an event with the given code and no other data to the list, unless its pool is used up.
// The pool holds AmiiboEvent objects: their size and cleared fields fit the constructor at 0xcf9a40, which stores that class's table.
void BSInputEventQueue::Functioncfb990(std::uint32_t a_code)
{
    if (amiiboCount >= kMaxAmiiboEvents) {
        return;
    }

    AmiiboEvent& event = amiiboPool[amiiboCount];
    event.unk28 = a_code;
    event.unk2C = 0;
    event.unk34 = 0;
    event.unk38 = 0;

    InputEvent* queued = &amiiboPool[amiiboCount];
    if (!queueHead) {
        queueHead = queued;
    }
    if (queueTail) {
        queueTail->next = queued;
    }
    queueTail = queued;
    queued->next = nullptr;
    ++amiiboCount;
}
