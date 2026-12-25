// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc552d0 Ownerc552d0::ResetRows
// Adapted bodies: none.
// CI hash: 0xc552d0 ?ResetRows@Ownerc552d0@@QEAAXEPEAURowsc552d0@@0@Z
#include "Ownerc552d0_c552d0.h"

// guess: with a mask that is not zero, for each of the three axes whose two mask bits are not both zero, sets that
// column of the first object's upper and lower blocks to zero and puts one in the lower block's row of the same
// number, same column; with a non-zero flag also sets that column of the second object's two blocks to zero. With
// a zero mask nothing is written.
void Ownerc552d0::ResetRows(std::uint8_t a_flag, Rowsc552d0* a_first, Rowsc552d0* a_second)
{
    if (mask) {
        for (std::int32_t i = 0; i < kAxisCountc552d0; ++i) {
            if ((mask >> (i * kBitsPerAxisc552d0)) & kAxisMaskc552d0) {
                a_first->upper.ClearColumn(i);
                a_first->lower.ClearColumn(i);
                a_first->lower.rows[i][i] = 1.0f;
                if (a_flag) {
                    a_second->upper.ClearColumn(i);
                    a_second->lower.ClearColumn(i);
                }
            }
        }
    }
}
