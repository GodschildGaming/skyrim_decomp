// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x4e66b0 (unmapped/support/FreeFunction_4e66b0, same change): source copied, names replaced; the two link fields sit at other offsets here.
// SPDX-License-Identifier: CC0-1.0
// 0x4eca30 Function4eca30
// CI hash: 0x4eca30 ?Function4eca30@@YAPEAUQueueNode4eca30@@PEAUListQueue4eca30@@@Z
// Adapted bodies: the compared body and QueueList4eca30::RemoveHead, from its twin 0x4e66b0 (unmapped/support/FreeFunction_4e66b0)
#include "FreeFunction_4eca30.h"

// Takes the first entry out of the first list that has one, or returns null when all twenty are empty.
QueueNode4eca30* Function4eca30(ListQueue4eca30* a_queue)
{
    QueueNode4eca30* node = nullptr;
    for (std::uint32_t i = 0; i < 20; ++i) {
        QueueList4eca30& list = a_queue->lists[i];
        if (!list.IsEmpty()) {
            node = list.RemoveHead();
            break;
        }
    }
    return node;
}
