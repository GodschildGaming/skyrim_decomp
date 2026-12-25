// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xecd500 NotifyQueueOwnerecd500::Functionecd500
// CI hash: 0xecd500 ?Functionecd500@NotifyQueueOwnerecd500@@QEAAXPEAUNotifyecd500@@I@Z
// Adapted bodies: none
#include "NotifyQueueOwnerecd500.h"

// Puts a request at the end of the queue that is a_delay turns ahead.
inline void NotifyRingecd500::PushBack(Notifyecd500* a_notify, std::uint32_t a_delay)
{
    std::uint32_t uiQueue = uiTurn + a_delay;
    uiQueue %= kQueueCount;
    BSResource::EntryQueue<Notifyecd500>& queue = queues[uiQueue];
    while (_InterlockedCompareExchange(&queue.uiLock, 1, 0) != 0)  // the lock guards the tail
    {
        Sleep(0);
    }
    _mm_mfence();  // queue accesses stay inside the lock
    *queue.ppTail = a_notify;
    queue.ppTail = &a_notify->pNext;
    queue.uiLock = 0;
    _mm_mfence();  // other threads see the release
}

// Resets the request, puts it in the queue of a coming turn and calls the function that is told of new requests.
void NotifyQueueOwnerecd500::Functionecd500(Notifyecd500* a_notify, std::uint32_t a_delay)
{
    a_notify->uiState = 0;
    notifies.PushBack(a_notify, a_delay);
    g_wake2079500();
}
