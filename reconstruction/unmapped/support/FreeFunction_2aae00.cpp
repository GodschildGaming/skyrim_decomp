// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2aae00 Function2aae00
// Adapted bodies: none
#include "FreeFunction_2aae00.h"

// Writes a_value into the bounded 4x5 region of the table when table40 is present.
void Function2aae00(Owner_2aae00* a_owner, std::uint8_t a_row, std::uint16_t a_col, std::uint64_t a_value)
{
    if (a_row < 4u && a_col < 5u && a_owner->table40) {
        a_owner->table40->cells[a_row][a_col] = a_value;
    }
}
