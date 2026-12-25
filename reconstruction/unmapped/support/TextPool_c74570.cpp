// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TextPool_c74570::Intern.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc74570 TextPool_c74570::Intern
// CI hash: 0xc74570 ?Intern@TextPool_c74570@@QEAAPEADPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_6_o2.cpp:222
// Adapted bodies: TextPool_c74570::Intern.
#include "TextPool_c74570.h"

// Returns the kept copy of a text and makes one on first use; a null text stays null.
char* TextPool_c74570::Intern(const char* a_text)
{
    if (a_text) {
        char* kept = table.Find(a_text, nullptr);
        if (!kept) {
            char* const copy = DuplicateText_c74570(a_text);
            table.Insert(copy, copy);
            kept = copy;
        }
        return kept;
    }
    return nullptr;
}
