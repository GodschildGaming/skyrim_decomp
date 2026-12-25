// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SplineFloats_f94600::FillDerived.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf94600 SplineFloats_f94600::FillDerived
// CI hash: 0xf94600 ?FillDerived@SplineFloats_f94600@@SAXPEAUSplineFloat_f94600@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_2_o2.cpp:429
// Adapted bodies: SplineFloats_f94600::FillDerived.
#include "SplineFloats_f94600.h"

// The missing neighbour of an end key mirrors the one on the other side.
void SplineFloats_f94600::FillDerived(SplineFloat_f94600* a_keys, std::uint32_t a_count)
{
    if (a_count < 2) {
        return;
    }
    Tangents(a_keys[0], 2.0f * a_keys[0].value - a_keys[1].value, a_keys[1].value, 1.0f, 1.0f);
    const std::uint32_t last = a_count - 1;
    for (std::uint32_t i = 1; i < last; ++i) {
        Tangents(a_keys[i], a_keys[i - 1].value, a_keys[i + 1].value, a_keys[i].time - a_keys[i - 1].time,
            a_keys[i + 1].time - a_keys[i].time);
    }
    const std::uint32_t previous = a_count - 2;
    Tangents(a_keys[last], a_keys[previous].value, a_keys[last].value * 2.0f - a_keys[previous].value, 1.0f, 1.0f);
}
