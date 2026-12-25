// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x23ca70 Function23ca70
// Adapted bodies: none.
#include "FreeFunction_23ca70.h"

// Search each group's entries for the requested identifier.
bool Function23ca70(Group_23ca70* const* head, unsigned id)
{
    bool found = false;
    for (auto group = *head; group && !group->empty(); group = group->next) {
        auto entries = group->entries;
        if (!entries || found) {
            break;
        }
        for (auto entry = entries->next; entry && entry->value; entry = entry->next) {
            if (ReadId_23ca70(entry->value) == id) {
                found = true;
            }
        }
    }
    return found;
}
