// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b5980 Function3b5980
// Adapted bodies: none
#include "FreeFunction_3b5980.h"

// Returns the value pointer at targetIndex in the host's intrusive linked list, or null if absent.
void* Function3b5980(const Host3b5980* host, std::uint32_t targetIndex)
{
    std::uint32_t index = 0;
    void* result = nullptr;
    for (const Node3b5980* node = &host->headE0; node != nullptr; node = node->next08)
    {
        if (node->next08 == nullptr && node->value00 == nullptr)
        {
            break;
        }
        if (result != nullptr)
        {
            break;
        }
        if (index == targetIndex)
        {
            result = node->value00;
        }
        ++index;
    }
    return result;
}
