// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x757440 Function757440
// Adapted bodies: none
#include "FreeFunction_757440.h"

// Counts the nodes with non-null data pointers in the host's linked list starting at head4B0.
std::uint32_t Function757440(const Host757440* host)
{
    std::uint32_t count = 0u;
    for (const Node757440* node = &host->head4B0; node != nullptr; node = node->next08)
    {
        if (node->data00 != nullptr)
        {
            ++count;
        }
    }
    return count;
}
