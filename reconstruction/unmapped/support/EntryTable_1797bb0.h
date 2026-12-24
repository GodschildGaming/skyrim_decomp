// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the declarations follow the pinned image listing, names as labelled below
// SPDX-License-Identifier: CC0-1.0
// EntryTable, EntryTable::~EntryTable, Clear66c880, Visit66cc40, Visitor, a_visitor, a_flag, a_left, a_right, unk00: GUESS(low) STANDIN; the table type is unknown
#pragma once

#include <cstdint>

// Called for each entry before it is released; does nothing. The function at 0x66cc40, not compared here.
void Visit66cc40(void* a_left, void* a_right);

// A table of sixteen byte entries, each with a counted object.
class EntryTable
{
public:
    using Visitor = void (*)(void* a_left, void* a_right);

    ~EntryTable() { Clear66c880(Visit66cc40, true); }

    // Releases every entry; the callee at 0x66c880, not compared here.
    void Clear66c880(Visitor a_visitor, bool a_flag);

    std::uint8_t unk00[0x30];  // 00
};
