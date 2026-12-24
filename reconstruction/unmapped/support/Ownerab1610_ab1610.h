// Source exposure: mixed (the pinned image listing; bshavok/hkFloatParseUtil_cc1ba0.h, which draws on the same listing and CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkStringBuf, hkStringBuf::Printf, hkStringBuf::Set: from bshavok/hkFloatParseUtil_cc1ba0.h, labelled there (included by the .cpp)
// a_entry, a_index, a_out: GUESS(low)
// Ownerab1610, Ownerab1610::Functionab1610, NameEntryab1610, NameEntryab1610::unk00, NameEntryab1610::name, NameEntryab1610::unk10, g_nameEntries20bdd50, g_indexedFormat19bf424: GUESS(low); the format text and the table are only declared, not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringBuf;

// One entry of the table of names; only the name is used here.
struct NameEntryab1610
{
    std::uint64_t unk00;  // 00
    const char*   name;   // 08
    std::uint64_t unk10;  // 10
};

static_assert(sizeof(NameEntryab1610) == 0x18, "NameEntryab1610 size");

extern const NameEntryab1610 g_nameEntries20bdd50[];
extern const char g_indexedFormat19bf424[];  // guess: the name, then the number in brackets

class Ownerab1610
{
public:
    // Sets the text buffer to the name of the entry; when the second argument is not zero, prints the name and that number into it with the indexed format.
    static void Functionab1610(std::int32_t a_entry, std::int32_t a_index, hkStringBuf* a_out);  // compared: 0xab1610
};
