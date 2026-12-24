// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b2ab0 Function12b2ab0
// Adapted bodies: none.
#include "FreeFunction_12b2ab0.h"

// Update the tree under its lock and return the low byte of the result.
unsigned char Function12b2ab0(std::intptr_t key, std::uintptr_t value)
{
    if (key == -1 || !value)
        return 0;

    Entry12b2ab0 entry;
    {
        Guard12b2ab0 guard(&lock12b2ab0);
        entry.key = key;
        entry.value = value;
        auto* node = Find12b2ab0(&tree12b2ab0, &entry);
        Insert12b2ab0(&tree12b2ab0, &entry, 0, &node->link, node);
    }
    return static_cast<unsigned char>(entry.value);
}
