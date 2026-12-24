// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x4e66b0 (unmapped/support/FreeFunction_4e66b0, same change): source copied, names replaced; the two link fields sit at other offsets here.
// SPDX-License-Identifier: CC0-1.0
// 0x4ea4a0 Function4ea4a0
// CI hash: 0x4ea4a0 ?Function4ea4a0@@YAPEAUQueueNode4ea4a0@@PEAUListQueue4ea4a0@@@Z
// Adapted bodies: the compared body and QueueList4ea4a0::RemoveHead, from its twin 0x4e66b0 (unmapped/support/FreeFunction_4e66b0)
#include "FreeFunction_4ea4a0.h"

// Takes the first entry out of the first list that has one, or returns null when all twenty are empty.
QueueNode4ea4a0* Function4ea4a0(ListQueue4ea4a0* a_queue)
{
    QueueNode4ea4a0* node = nullptr;
    for (std::uint32_t i = 0; i < 20; ++i) {
        QueueList4ea4a0& list = a_queue->lists[i];
        if (!list.IsEmpty()) {
            node = list.RemoveHead();
            break;
        }
    }
    return node;
}
