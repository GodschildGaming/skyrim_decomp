// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2aad00 Function2aad00
// Adapted bodies: none.
#include "FreeFunction_2aad00.h"

// Return the selected entry or null for an invalid index or missing table.
void* Function2aad00(const Owner_2aad00* owner, std::uint8_t row, std::uint16_t column)
{
    void* result = nullptr;
    if (row < 4 && column < 6) {
        const auto* table = owner->table;
        if (table)
            result = table->entries[row][column];
    }
    return result;
}
