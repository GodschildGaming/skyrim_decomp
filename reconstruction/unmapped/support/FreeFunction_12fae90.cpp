// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fae90 Manager_12fae90::Function12fae90
// Adapted bodies: none.
#include "FreeFunction_12fae90.h"

// Give the queue its own shared reference to the item.
static inline Result_12fae90 enqueue_12fae90(Queue_12fae90& queue, const std::shared_ptr<Item_12fae90>& item)
{
    return queue.submit_12fae90(item);
}

// Forward a shared item to the manager's queue and return the submission result.
Result_12fae90 Manager_12fae90::Function12fae90(std::shared_ptr<Item_12fae90> item)
{
    return enqueue_12fae90(queue_12fae90, item);
}
