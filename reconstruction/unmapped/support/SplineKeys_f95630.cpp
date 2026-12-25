// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SplineKeys_f95630::Fill.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf95630 SplineKeys_f95630::Fill
// CI hash: 0xf95630 ?Fill@SplineKeys_f95630@@SAXPEAUKey_f95630@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_3_o2.cpp:283
// Adapted bodies: SplineKeys_f95630::Fill.
#include "SplineKeys_f95630.h"

// The end keys mirror their one neighbour; the coefficients come in a second pass.
void SplineKeys_f95630::Fill(Key_f95630* a_keys, std::uint32_t a_count)
{
    const std::uint32_t last = a_count - 1;
    if (a_count >= 2) {
        Tangents_f95890(a_keys, a_keys[0].position * 2.0f - a_keys[1].position, a_keys[1].position, 1.0f, 1.0f);
        for (std::uint32_t i = 1, previousIndex = 0; i < last; ++i, ++previousIndex) {
            Key_f95630& center = a_keys[i];
            const Key_f95630& previous = a_keys[previousIndex];
            const Key_f95630& following = a_keys[i + 1];
            Tangents_f95890(&center, previous.position, following.position, center.time - previous.time, following.time - center.time);
        }
        const std::uint32_t penultimate = a_count - 2;
        Tangents_f95890(&a_keys[last], a_keys[penultimate].position, a_keys[last].position * 2.0f - a_keys[penultimate].position, 1.0f, 1.0f);
    }
    for (std::uint32_t i = 0; i < last; ++i) {
        Key_f95630& left = a_keys[i];
        const Key_f95630& right = a_keys[i + 1];
        const Point_f95630& start = left.position;
        left.quadratic = (right.position - start) * 3.0f - (left.outgoing * 2.0f + right.incoming);
        left.cubic = (left.outgoing + right.incoming) - (right.position - start) * 2.0f;
    }
}
