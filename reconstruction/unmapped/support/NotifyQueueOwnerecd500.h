// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::EntryQueue, EntryQueue::uiLock, EntryQueue::ppTail: declared in bssystem/EntryDB_246390.h
// NotifyQueueOwnerecd500, Notifyecd500, NotifyRingecd500, Functionecd500, g_wake2079500, PushBack: GUESS(low) STANDIN
// unk00, uiState, pNext, queues, uiTurn, kQueueCount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/EntryDB_246390.h"

// A request that waits in one of the queues.
struct Notifyecd500
{
    void*         unk00;    // 00
    std::uint32_t uiState;  // 08
    Notifyecd500* pNext;    // 10
};

// Eight queues that take turns.
struct NotifyRingecd500
{
    static constexpr std::uint32_t kQueueCount = 8;

    // Appends a request to the queue that has its turn after the given number of steps.
    void PushBack(Notifyecd500* a_notify, std::uint32_t a_delay);

    BSResource::EntryQueue<Notifyecd500> queues[kQueueCount];  // 00
    // The accepted ring in bssystem/EntryDB_246390.h declares its turn without the qualifier, which is a guess here.
    // volatile: other threads move the turn on, as that ring does with a compare-exchange
    volatile std::uint32_t uiTurn;  // C0
};
static_assert(offsetof(NotifyRingecd500, uiTurn) == 0xC0, "NotifyRingecd500::uiTurn offset");

class NotifyQueueOwnerecd500
{
public:
    void Functionecd500(Notifyecd500* a_notify, std::uint32_t a_delay);

private:
    void*            unk00;     // 00
    NotifyRingecd500 notifies;  // 08
};

// Called after a request was queued; guess: wakes the thread that handles the queues.
extern void (*g_wake2079500)();  // data at 0x2079500
