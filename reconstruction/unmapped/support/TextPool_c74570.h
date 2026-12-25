// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TextPool_c74570::Intern, TextPool_c74570, TextTable_c74570, TextTable_c74570::Find, TextTable_c74570::Insert, DuplicateText_c74570: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk08, table, a_text, a_default, a_key, a_value: GUESS(low); keeps one copy of every text
#pragma once

#include <cstdint>


// The table of kept texts.
struct TextTable_c74570
{
    char* Find(const char* a_key, char* a_default);  // callee at 0xab5ab0
    void  Insert(char* a_key, char* a_value);        // callee at 0xab5b10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

char* DuplicateText_c74570(const char* a_text);  // callee at 0xaa5e80

// Partial view of TextPool_c74570: the table at 0x28.
struct TextPool_c74570
{
    char* Intern(const char* a_text);

    std::uint64_t    unk00[5];  // 00
    TextTable_c74570 table;     // 28
};
