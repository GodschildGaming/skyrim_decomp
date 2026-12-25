// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SharedText_156c710::ToLower.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156c710 SharedText_156c710::ToLower
// CI hash: 0x156c710 ?ToLower@SharedText_156c710@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_3_o2.cpp:180
// Adapted bodies: SharedText_156c710::ToLower.
#include "SharedText_156c710.h"

// Lowers the letters one at a time in an own copy.
void SharedText_156c710::ToLower()
{
    if (!text.data) {
        return;
    }
    CopyOnWrite();
    for (std::uint32_t i = 0; i < text.Function156b750(); ++i) {
        const char letter = Chars()[i];
        if (letter >= 'A' && letter <= 'Z') {
            Chars()[i] = letter - 'A' + 'a';
        }
    }
}
