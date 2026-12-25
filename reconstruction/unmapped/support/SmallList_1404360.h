// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SmallList_1404360::Back, SmallList_1404360, Entry_1404360: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// first, last, unk10, count, local, unk00: GUESS(low); returns the last entry of a list with inline storage
#pragma once

#include <cstdint>

// An entry of the list.
struct Entry_1404360
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};

// A list whose first entry can live inside the object itself.
struct SmallList_1404360
{
    Entry_1404360* Back();

    Entry_1404360* first;     // 00
    Entry_1404360* last;      // 08
    std::uint64_t  unk10;     // 10
    std::uint64_t  count;     // 18
    Entry_1404360  local[1];  // 20
};
