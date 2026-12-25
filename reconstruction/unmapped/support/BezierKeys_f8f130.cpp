// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BezierKeys_f8f130::FillDerived.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf8f130 BezierKeys_f8f130::FillDerived
// CI hash: 0xf8f130 ?FillDerived@BezierKeys_f8f130@@SAXPEAUBezierKey_f8f130@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_c_o2.cpp:85
// Adapted bodies: BezierKeys_f8f130::FillDerived.
#include "BezierKeys_f8f130.h"

// Each segment takes both coefficients from the two keys at its ends.
void BezierKeys_f8f130::FillDerived(BezierKey_f8f130* a_keys, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count - 1; ++i) {
        BezierKey_f8f130* const current = &a_keys[i];
        BezierKey_f8f130* const next = &a_keys[i + 1];
        current->first = (next->position - current->position) * 3.0f - (current->outgoing * 2.0f + next->incoming);
        current->second = current->outgoing + next->incoming - (next->position - current->position) * 2.0f;
    }
}
