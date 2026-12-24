// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1044ae0 Owner1044ae0::Function1044ae0
// Adapted bodies: none.
// CI hash: 0x1044ae0 ?Function1044ae0@Owner1044ae0@@SAXPEBURgb1044ae0@@0_K_JPEAU2@@Z
#include "Owner1044ae0_1044ae0.h"

// Mixes two colours channel by channel: the weight is entry a_index of the table chosen by a_bits (2, 3 or 4),
// and each channel of a_out becomes (a_from * (64 - weight) + a_to * weight + 32) / 64, reading the table entry again for each channel. For any other a_bits it
// sets all three channels of a_out to zero.
void Owner1044ae0::Function1044ae0(const Rgb1044ae0* a_from, const Rgb1044ae0* a_to, std::uint64_t a_index, std::int64_t a_bits, Rgb1044ae0* a_out)
{
    const std::uint32_t* weights;
    switch (a_bits) {
    case 2:
        weights = g_weights2Bits1a79da0;
        break;
    case 3:
        weights = g_weights3Bits1a79db0;
        break;
    case 4:
        weights = g_weights4Bits1a79dd0;
        break;
    default:
        a_out->r = 0;
        a_out->g = 0;
        a_out->b = 0;
        return;
    }
    a_out->r = static_cast<std::uint8_t>((a_from->r * (kWeightOne1044ae0 - weights[a_index]) + a_to->r * weights[a_index] + kWeightRound1044ae0) >> kWeightShift1044ae0);
    a_out->g = static_cast<std::uint8_t>((a_from->g * (kWeightOne1044ae0 - weights[a_index]) + a_to->g * weights[a_index] + kWeightRound1044ae0) >> kWeightShift1044ae0);
    a_out->b = static_cast<std::uint8_t>((a_from->b * (kWeightOne1044ae0 - weights[a_index]) + a_to->b * weights[a_index] + kWeightRound1044ae0) >> kWeightShift1044ae0);
}
