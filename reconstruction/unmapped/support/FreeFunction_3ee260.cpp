// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x3ee260 Function3ee260
// Adapted bodies: none
#include "FreeFunction_3ee260.h"

// Packs a clamped float alpha value into the high byte of rgba34.
void Function3ee260(ColorHolder_3ee260* a_holder, float a_alpha)
{
    std::uint32_t byteVal = 0u;
    if (a_alpha > gMaxByte_1b5bf14) {
        byteVal = 0xFFu;
    } else if (a_alpha >= gZero_1b5be28) {
        byteVal = static_cast<std::uint32_t>(static_cast<std::int64_t>(a_alpha));
    }
    a_holder->rgba34 = (a_holder->rgba34 & 0x00FFFFFFu) | (byteVal << 24);
}
