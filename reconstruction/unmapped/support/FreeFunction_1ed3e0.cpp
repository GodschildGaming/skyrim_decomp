// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ed3e0 Function1ed3e0
// Adapted bodies: none
#include "FreeFunction_1ed3e0.h"

// Find the entry matching a_id, or return null when a_id is 0xFFFFFFFF or absent.
Entry1ed3e0* Function1ed3e0(const Table1ed3e0* a_table, std::uint32_t a_id)
{
    Entry1ed3e0* result = nullptr;
    if (a_id != 0xFFFFFFFFU) {
        const std::uint32_t count = a_table->count30;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (a_id == a_table->entries28[i].id08) {
                result = &a_table->entries28[i];
                i = count;
            }
        }
    }
    return result;
}
