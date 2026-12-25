// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa89830 Functiona89830
// Adapted bodies: none.
#include "FreeFunction_a89830.h"

static inline std::size_t SlotIndex_a89830(Queue_a89830* queue, std::size_t position)
{
    return position & (queue->Capacity_a89830() - 1);
}

// Append a copy to the ring, allocating the destination slot on first use.
void Functiona89830(Queue_a89830* queue, const Entry_a89830* source)
{
    if (queue->Capacity_a89830() <= queue->Size_a89830() + 1)
        Grow_a89830(queue, 1);
    queue->Start_a89830() &= queue->Capacity_a89830() - 1;
    const auto index = SlotIndex_a89830(queue, queue->Start_a89830() + queue->Size_a89830());
    if (!queue->slots[index])
        queue->slots[index] = Allocate_a89830(sizeof(Entry_a89830));

    auto entry = queue->slots[index];
    entry->prefix = source->prefix;
    Copy_a89830(&entry->payload, &source->payload);
    entry->tag = source->tag;
    ++queue->Size_a89830();
}
