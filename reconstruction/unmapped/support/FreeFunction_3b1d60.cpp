// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b1d60 Function3b1d60
// Adapted bodies: none.
#include "FreeFunction_3b1d60.h"

// Packs four integer fields into a 16-bit value and forwards to Helper3B1DA0.
void Function3b1d60(void* a_obj, std::uint16_t a_mid, std::uint16_t a_low, std::uint16_t a_extra, std::uint8_t a_high)
{
    const std::uint16_t combined = static_cast<std::uint16_t>((((a_high << 3) + a_mid) << 4) + a_low);
    const std::uint16_t packed = static_cast<std::uint16_t>(combined * 0x100u + a_extra);
    Helper3B1DA0(a_obj, packed);
}
