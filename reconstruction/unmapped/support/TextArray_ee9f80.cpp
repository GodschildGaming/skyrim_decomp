// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TextArray_ee9f80::SetAt.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee9f80 TextArray_ee9f80::SetAt
// CI hash: 0xee9f80 ?SetAt@TextArray_ee9f80@@QEAAXIAEBUPooledText_ee9f80@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_o2.cpp:95
// Adapted bodies: TextArray_ee9f80::SetAt.
#include "TextArray_ee9f80.h"

// Keeps the size and the number of texts in use up to date before the text is stored.
void TextArray_ee9f80::SetAt(std::uint32_t a_index, const PooledText_ee9f80& a_text)
{
    if (a_index >= size) {
        size = a_index + 1;
        if (a_text != PooledText_ee9f80(nullptr)) {
            ++usedSize;
        }
    } else {
        const bool used = a_text != PooledText_ee9f80(nullptr);
        if (used) {
            if (texts[a_index] == PooledText_ee9f80(nullptr)) {
                ++usedSize;
            }
        } else {
            if (texts[a_index] != PooledText_ee9f80(nullptr)) {
                --usedSize;
            }
        }
    }
    texts[a_index].Assign(a_text);
}
