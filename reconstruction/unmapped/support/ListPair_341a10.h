// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ListPair_341a10, Clear341ed0, Clear341fd0, Marker_341a10, unk00, List_341a10, firstList, secondList, marker: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class List_341a10;

struct Marker_341a10
{
    std::uint64_t unk00;  // 00
};

// Owns two lists and one small block.
class ListPair_341a10
{
public:
    ~ListPair_341a10();

    void Clear341ed0();  // callee at 0x341ed0
    void Clear341fd0();  // callee at 0x341fd0

    std::uint8_t   unk00[0x10];  // 00
    List_341a10*   firstList;    // 10
    List_341a10*   secondList;   // 18
    Marker_341a10* marker;       // 20
};
static_assert(offsetof(ListPair_341a10, marker) == 0x20, "marker offset");
