// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Bounder_fa8f20::SetSkip.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfa8f20 Bounder_fa8f20::SetSkip
// CI hash: 0xfa8f20 ?SetSkip@Bounder_fa8f20@@QEAAXF@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_c_o2.cpp:174
// Adapted bodies: Bounder_fa8f20::SetSkip.
#include "Bounder_fa8f20.h"

// One sphere is kept for each skipped update, and at least one.
void Bounder_fa8f20::SetSkip(std::int16_t a_skip)
{
    updateSkip = a_skip;
    delete[] bounds;
    const std::int16_t count = a_skip > 1 ? a_skip : std::int16_t(1);
    bounds = new Sphere_fa8f20[count];
    for (std::int32_t i = 0; i < count; ++i) {
        bounds[i].clear();
    }
}
