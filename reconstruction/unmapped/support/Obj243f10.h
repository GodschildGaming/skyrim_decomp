// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x243ed0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x243ed0 (reconstruction/unmapped/support/Obj243ed0.cpp).
// Obj243ed0, rowCount, baseRow: GUESS(low); declared in the included header
// Obj243f10, GetValue, rows2, a_row, a_col: GUESS(low); the owner is inferred from the row range it shares with 0x243ed0, no caller was found
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj243ed0.h"

// View of Obj243ed0: the merged declaration ends before the second table.
class Obj243f10 : public Obj243ed0
{
public:
    float GetValue(std::int32_t a_row, std::int32_t a_col) const;  // compared: 0x243f10

    float** rows2;  // 18
};
static_assert(sizeof(Obj243ed0) == 0x18, "the second table follows the merged members");
