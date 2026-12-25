// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xf1c4c0 Functionf1c4c0
// Adapted bodies: none.

#include "FreeFunction_f1c4c0.h"

// Populates an indexed slot entry after validating the table stride, index bounds, and entry buffer.
bool Functionf1c4c0(
    SlotTable_f1c4c0* a_table,
    std::uint32_t a_index,
    std::uint32_t a_value,
    std::uint8_t a_flag1,
    std::uint16_t a_stride,
    std::uint32_t a_count,
    std::uint8_t a_flag3)
{
    // NOTE: original dereferences a_table without null check.
    if (a_stride != a_table->stride14 || a_index >= a_table->count16 || !a_table->entries18) {
        return false;
    }

    SlotEntry_f1c4c0& entry = a_table->entries18[a_index];
    entry.byte03 = a_flag3;
    entry.byte01 = a_flag1;
    entry.value08 = a_value;
    entry.byte02 = static_cast<std::uint8_t>(a_count);
    entry.scaled04 = a_stride * a_count;
    return true;
}
