// Source exposure: mixed (another repository unit; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows the merged SharedEntryArray_4c0b40.cpp (0x4c0b40)
// SPDX-License-Identifier: CC0-1.0
// 0x650780 ObjectArray650780::RemoveRange
// Adapted bodies: ObjectArray650780::RemoveRange, from the merged skyrim_shared/pathfinding/SharedEntryArray_4c0b40.cpp; ObjectSlot650780::~ObjectSlot650780, from the slot destructor in its header
#include "ObjectArray650780_650780.h"

// Releases a_number slots from a_first on, closes the gap with slots from the end, and lowers the count.
void ObjectArray650780::RemoveRange(std::uint32_t a_first, std::uint32_t a_number)
{
    const std::uint32_t after = size.count - a_first - a_number;
    const std::uint32_t moved = after < a_number ? after : a_number;
    ObjectSlot650780* slot = &slots[a_first];
    for (std::uint32_t i = 0; i < a_number; ++i) {
        slot->~ObjectSlot650780();
        ++slot;
    }
    size.RemoveElements(slots, a_first, size.count - moved, moved, sizeof(ObjectSlot650780));
    size.count -= a_number;
}
