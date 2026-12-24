// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included header of 0xeb0f90).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownereb1950, Ownereb1950::Ownereb1950, Ownereb1950::text, PooledWideEntryeb2cd0, PooledWideEntryeb2cd0::header, PooledWideEntryeb2cd0::chars, PooledWideEntryeb2cd0::Chars, InsertPooledWideTexteb2cd0: GUESS(low) STANDIN; the owner is unknown, a partial view of what the function touches
// kCrcTable1a41960: from bscore/BSFixedString_eb0f90.h, labelled there
// a_string, c, entry, entryOut, hash, length, p: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString_eb0f90.h"

// A pool entry for wide text: a header of three words followed by the wide characters.
struct PooledWideEntryeb2cd0
{
    // The characters that follow the header.
    const wchar_t* Chars() const { return chars; }

    std::uint64_t header[0x3];  // 00
    wchar_t chars[1];           // 18: the text runs on past the end of the declared array
};
static_assert(offsetof(PooledWideEntryeb2cd0, chars) == 0x18, "the characters follow a header of three words");

// Not reconstructed here; guess: creates or takes the pool entry for the hashed wide text.
void InsertPooledWideTexteb2cd0(PooledWideEntryeb2cd0** entryOut, const wchar_t* text, std::uint32_t hash, std::uint32_t length);

class Ownereb1950
{
public:
    // Hashes the text (lower case letters folded to upper case, the hash taken over the low then the high byte of each character)
    // and points the handle at the pooled copy of it; a null text leaves the handle null.
    Ownereb1950(const wchar_t* a_string);

    const wchar_t* text;  // 00
};
static_assert(sizeof(Ownereb1950) == 8, "one text pointer");
