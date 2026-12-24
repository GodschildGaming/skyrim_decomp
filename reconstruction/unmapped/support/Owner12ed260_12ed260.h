// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12ed260, Owner12ed260::Function12ed260, NameEntry12ed260, g_nameTable33563a0, kNameTableCount12ed260, text, unk08, value, unk14: GUESS(low) STANDIN; only what the code uses is declared; the table is only declared here, not yet defined in this repository
// a_name, entry, index: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder for one entry of the name table: a name text, a word that is not touched here and a value.
struct NameEntry12ed260
{
    const char*   text;
    std::uint64_t unk08;  // not touched here
    std::int32_t  value;
    std::uint32_t unk14;  // not touched here
};

// Number of entries in the name table.
constexpr int kNameTableCount12ed260 = 19;

extern NameEntry12ed260 g_nameTable33563a0[kNameTableCount12ed260];

// Placeholder for the class that holds the compared function.
class Owner12ed260
{
public:
    // Returns the value of the first table entry whose name equals a_name ignoring case (a null name text counts as an empty text); returns 1 when none does.
    static std::int32_t Function12ed260(const char* a_name);  // compared: 0x12ed260
};