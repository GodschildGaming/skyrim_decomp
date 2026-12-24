// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x4e66b0 (unmapped/support/FreeFunction_4e66b0, same change): source copied, names replaced; the two link fields sit at other offsets here.
// SPDX-License-Identifier: CC0-1.0
// 0x11c9ee0 Function11c9ee0
// CI hash: 0x11c9ee0 ?Function11c9ee0@@YAPEAUQueueNode11c9ee0@@PEAUListQueue11c9ee0@@@Z
// Adapted bodies: the compared body and QueueList11c9ee0::RemoveHead, from its twin 0x4e66b0 (unmapped/support/FreeFunction_4e66b0)
#include "FreeFunction_11c9ee0.h"

// Takes the first entry out of the first list that has one, or returns null when all twenty are empty.
QueueNode11c9ee0* Function11c9ee0(ListQueue11c9ee0* a_queue)
{
    QueueNode11c9ee0* node = nullptr;
    for (std::uint32_t i = 0; i < 20; ++i) {
        QueueList11c9ee0& list = a_queue->lists[i];
        if (!list.IsEmpty()) {
            node = list.RemoveHead();
            break;
        }
    }
    return node;
}
