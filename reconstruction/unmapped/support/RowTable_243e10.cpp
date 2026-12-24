// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit for 0x243ed0 (unmapped/support/Obj243ed0), whose class this one extends; these functions return the row itself.
// SPDX-License-Identifier: CC0-1.0
// 0x243e10 RowTable::GetRow
// CI hash: 0x243e10 ?GetRow@RowTable@@QEAAPEAMH@Z
// 0x243e40 RowTable::GetSecondRow
// CI hash: 0x243e40 ?GetSecondRow@RowTable@@QEAAPEAMH@Z
// 0x243e70 RowTable::GetSecondRow
// CI hash: 0x243e70 ?GetSecondRow@RowTable@@QEBAPEBMH@Z
// 0x243ea0 RowTable::GetRow
// CI hash: 0x243ea0 ?GetRow@RowTable@@QEBAPEBMH@Z
// Adapted bodies: the row lookup of all four, from the merged 0x243ed0 (unmapped/support/Obj243ed0).
#include "RowTable_243e10.h"

// Returns the row with the given number from the first list, or null when the list is missing or has no such row.
float* RowTable::GetRow(std::int32_t a_row)
{
    if (rows) {
        std::int32_t index = a_row - baseRow;
        if (index >= 0 && index < rowCount) {
            return rows[index];
        }
    }
    return nullptr;
}

// Returns the row with the given number from the second list, or null when the list is missing or has no such row.
float* RowTable::GetSecondRow(std::int32_t a_row)
{
    if (secondRows) {
        std::int32_t index = a_row - baseRow;
        if (index >= 0 && index < rowCount) {
            return secondRows[index];
        }
    }
    return nullptr;
}

// Returns the row with the given number from the second list, or null when the list is missing or has no such row.
const float* RowTable::GetSecondRow(std::int32_t a_row) const
{
    if (secondRows) {
        std::int32_t index = a_row - baseRow;
        if (index >= 0 && index < rowCount) {
            return secondRows[index];
        }
    }
    return nullptr;
}

// Returns the row with the given number from the first list, or null when the list is missing or has no such row.
const float* RowTable::GetRow(std::int32_t a_row) const
{
    if (rows) {
        std::int32_t index = a_row - baseRow;
        if (index >= 0 && index < rowCount) {
            return rows[index];
        }
    }
    return nullptr;
}
