// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NameHash_ed3d50::NameHash_ed3d50, NameHash_ed3d50, NameTables_ed3d50: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// file, extension, Remap, CrcTable, a_path, remap, current, start, table, crc, packed, character, dot, index: GUESS(low); hashes a file name and packs the letters of its extension
#pragma once

#include <cstdint>

// The two tables the hash needs.
struct NameTables_ed3d50
{
    static const char* Remap();                          // callee at 0xed2f00
    static void CrcTable(const std::uint32_t*& a_table);  // callee at 0xce2220
};

// The hash of a file name and its extension.
struct NameHash_ed3d50
{
    explicit NameHash_ed3d50(const char* a_path);

    std::uint32_t file;       // 00
    std::uint32_t extension;  // 04
};
