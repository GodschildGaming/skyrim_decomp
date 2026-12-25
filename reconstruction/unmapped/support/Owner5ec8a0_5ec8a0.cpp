// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the pinned image listing; the lookup follows the merged ProcessLists_7828c0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x5ec8a0 Owner5ec8a0::Function5ec8a0
// CI hash: 0x5ec8a0 ?Function5ec8a0@Owner5ec8a0@@QEBAPEAUItem5ec8a0@@G@Z
// Adapted bodies: Owner5ec8a0::Function5ec8a0, after ProcessLists::GetCrimeByIndex of unmapped/support/ProcessLists_7828c0.cpp
#include "Owner5ec8a0_5ec8a0.h"

// Gives the item at a_index in the list, or null when the list ends before it.
Item5ec8a0* Owner5ec8a0::Function5ec8a0(std::uint16_t a_index) const
{
    std::uint16_t current = 0;
    for (const ListNode5ec8a0* node = &first; node && !node->Empty(); node = node->next) {
        if (current == a_index) {
            return node->item;
        }
        ++current;
    }
    return nullptr;
}
