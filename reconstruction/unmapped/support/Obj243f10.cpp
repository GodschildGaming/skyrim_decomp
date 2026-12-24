// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x243ed0.
// SPDX-License-Identifier: CC0-1.0
// 0x243f10 Obj243f10::GetValue
// CI hash: 0x243f10 ?GetValue@Obj243f10@@QEBAMHH@Z
// Adapted bodies: the compared body, from its twin 0x243ed0 (reconstruction/unmapped/support/Obj243ed0.cpp).
#include "Obj243f10.h"

// Returns an entry of the second table, or zero when the table is missing or an index is out of range.
float Obj243f10::GetValue(std::int32_t a_row, std::int32_t a_col) const
{
    if (rows2 && a_col >= 0 && a_col < 17) {
        const std::int32_t index = a_row - baseRow;
        if (index >= 0 && index < rowCount) {
            return rows2[index][a_col];
        }
    }
    return 0.0f;
}
