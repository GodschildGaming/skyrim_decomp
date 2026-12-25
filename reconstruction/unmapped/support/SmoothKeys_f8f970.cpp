// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SmoothKeys_f8f970::FillDerived.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf8f970 SmoothKeys_f8f970::FillDerived
// CI hash: 0xf8f970 ?FillDerived@SmoothKeys_f8f970@@SAXPEAURotKey_f8f970@@IE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_c_o2.cpp:350
// Adapted bodies: SmoothKeys_f8f970::FillDerived.
#include "SmoothKeys_f8f970.h"

// The first and last key repeat themselves as their missing neighbour.
void SmoothKeys_f8f970::FillDerived(RotKey_f8f970* a_keys, std::uint32_t a_count, std::uint8_t a_size)
{
    if (a_count < 2) {
        return;
    }
    FillBase(a_keys, a_count, a_size);
    a_keys[0].inner = Intermediate_ef8e30(a_keys[0].turn, a_keys[0].turn, a_keys[1].turn);
    const std::uint32_t last = a_count - 1;
    for (std::uint32_t i = 1; i < last; ++i) {
        a_keys[i].inner = Intermediate_ef8e30(a_keys[i - 1].turn, a_keys[i].turn, a_keys[i + 1].turn);
    }
    a_keys[last].inner = Intermediate_ef8e30(a_keys[a_count - 2].turn, a_keys[last].turn, a_keys[last].turn);
}
