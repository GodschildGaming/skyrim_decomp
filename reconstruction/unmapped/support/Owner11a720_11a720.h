// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner11a720, Function11a720, NamedEntry11a720, EntryIterator11a720, NameKey11a720, name, unk08, ptr, a_result, a_first, a_last, a_key, current, end, entryName, keyName: GUESS(low) STANDIN; partial views, only what the code uses is declared
// _stricmp: GUESS(low); the C runtime function; it takes the key text first
// a_lhs, a_rhs: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

// guess: an entry that starts with a text pointer.
struct NamedEntry11a720
{
    const char* name;     // 00
    std::uint64_t unk08;  // 08
};

// guess: a position in a list of entries.
struct EntryIterator11a720
{
    NamedEntry11a720* ptr;  // 00
};

// guess: holds the text to look for.
struct NameKey11a720
{
    const char* name;  // 00
};

class Owner11a720
{
public:
    // guess: searches the entries from the first position up to the last for the one whose text equals the key's text without regard to case; an entry or key without text counts as the empty text. Stores the position where the search stopped (the last position when nothing was found) into the result and into the first position, and returns the result.
    static EntryIterator11a720* Function11a720(EntryIterator11a720* a_result, EntryIterator11a720* a_first, const EntryIterator11a720* a_last, const NameKey11a720* a_key);
};
