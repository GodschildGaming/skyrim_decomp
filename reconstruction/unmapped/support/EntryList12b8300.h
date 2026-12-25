// Source exposure: mixed (the pinned image listing; through an included header, community headers and Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryList12b8300, Entry12b8300, EntryArray12b8300, kind, text, unk10, data, unk08, size, begin, end, GetText, SameText, a_text, left, entries, unk00, Contains, entry, a_key, a_left, a_right: GUESS(low) STANDIN
// _stricmp: OBSERVED; import of the program
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner125ad10.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_left, const char* a_right);

struct Entry12b8300
{
    std::int32_t kind;       // 00
    Function_10d6a0 text;    // 08
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(Entry12b8300) == 0x28, "entry size");

struct EntryArray12b8300
{
    // The first entry, or null when there is none.
    const Entry12b8300* begin() const { return size ? data : nullptr; }

    // The place after the last entry, or null when there is none.
    const Entry12b8300* end() const { return size ? data + size : nullptr; }

    Entry12b8300* data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};

class EntryList12b8300
{
public:
    bool Contains(Owner125ad10 a_key) const;  // compared: 0x12b8300

    std::uint64_t unk00[3];     // 00
    EntryArray12b8300 entries;  // 18
};
static_assert(offsetof(EntryList12b8300, entries) == 0x18, "entries offset");
