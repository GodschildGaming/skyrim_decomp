// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit for 0x243ed0 (unmapped/support/Obj243ed0), whose class this one extends; these functions return the row itself.
// SPDX-License-Identifier: CC0-1.0
// RowTable, GetRow, GetSecondRow, secondRows, a_row: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj243ed0.h"

// The merged Obj243ed0 lacks the second list of rows and these getters.
// guess: each list has a getter for a const and one for a changeable table; which address is which is open.
class RowTable : public Obj243ed0
{
public:
    float* GetRow(std::int32_t a_row);                    // compared: 0x243e10
    float* GetSecondRow(std::int32_t a_row);              // compared: 0x243e40
    const float* GetSecondRow(std::int32_t a_row) const;  // compared: 0x243e70
    const float* GetRow(std::int32_t a_row) const;        // compared: 0x243ea0

    float** secondRows;  // 18; guess: float rows like those of the first list
};
static_assert(sizeof(Obj243ed0) == 0x18, "Obj243ed0 size");
static_assert(sizeof(RowTable) == 0x20, "RowTable size");
