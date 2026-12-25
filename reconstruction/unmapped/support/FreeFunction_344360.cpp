// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x344360 Function344360
// Adapted bodies: none.
#include "FreeFunction_344360.h"

// Searches the linked list at head70 for a_id and returns its name18 or g_empty344360.
const char* Function344360(const Obj344360* a_obj, std::uint32_t a_id)
{
    const Node344360* cur = &a_obj->head70;
    while (cur != nullptr && cur->entry00 != nullptr) {
        const Entry344360* const entry = cur->entry00;
        cur = cur->next08;
        if (entry->id00 == a_id) {
            return (entry->name18 != nullptr) ? entry->name18 : g_empty344360;
        }
    }
    return nullptr;
}
