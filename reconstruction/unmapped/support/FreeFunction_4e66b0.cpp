// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4e66b0 Function4e66b0
// CI hash: 0x4e66b0 ?Function4e66b0@@YAPEAUQueueNode4e66b0@@PEAUListQueue4e66b0@@@Z
// Adapted bodies: none
#include "FreeFunction_4e66b0.h"

// Takes the first entry out of the first list that has one, or returns null when all twenty are empty.
QueueNode4e66b0* Function4e66b0(ListQueue4e66b0* a_queue)
{
    QueueNode4e66b0* node = nullptr;
    for (std::uint32_t i = 0; i < 20; ++i) {
        QueueList4e66b0& list = a_queue->lists[i];
        if (!list.IsEmpty()) {
            node = list.RemoveHead();
            break;
        }
    }
    return node;
}
