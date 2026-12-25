// 0x9796c0 Function9796c0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_9796c0.h"

// Resolves a lookup id from obj's index1C0 according to g_flag_9796c0, constructs a stack visitor, and visits entries2C0 until an entry returns a value other than 1.
// NOTE: original function does not check obj for null.
void Function9796c0(Obj_9796c0* obj)
{
    std::uint32_t index = obj->index1C0;
    std::uint32_t id = 0xBu;

    if (g_flag_9796c0) {
        if (index == 0u) {
            id = 0x9Eu;
        } else if (index == 1u) {
            id = 0x9Fu;
        }
    } else if (index < obj->tableCount60) {
        id = obj->table50[index];
    }

    Visitor_9796c0 visitor(id);
    obj->ForEachEntry(visitor);
}
