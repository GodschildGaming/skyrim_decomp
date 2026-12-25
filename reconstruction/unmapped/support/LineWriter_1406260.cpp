// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LineWriter_1406260::WriteText.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1406260 LineWriter_1406260::WriteText
// CI hash: 0x1406260 ?WriteText@LineWriter_1406260@@QEAAXPEBUWriterText_1406260@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_5_o2.cpp:2565
// Adapted bodies: LineWriter_1406260::WriteText.
#include "LineWriter_1406260.h"

// Without a stream nothing is written; the first text has no separator in front of it.
void LineWriter_1406260::WriteText(const WriterText_1406260* a_text)
{
    if (!stream) {
        return;
    }
    if (!first) {
        Append(g_separator17fca00, 1);
    }
    first = false;
    const std::uint64_t length = a_text->length;
    Append(a_text->end != a_text->begin ? a_text->begin : a_text->inlineText, length);
}
