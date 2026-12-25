// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Extra242270, Node242270, Map242270, Visitor242270: GUESS(low) STANDIN
// Function171e90, a_id, a_index, unk00, unk08, a_used, Function23fc90, a_added, unk10, Function242270, a_visitor, a_list, Add, added, index, node, extra, id: GUESS(low)
#pragma once

#include <cstdint>

class Extra242270
{
public:
    void Function171e90(std::uint16_t& a_id, std::uint32_t& a_index);
};

struct Node242270
{
    Extra242270* unk00;       // 00
    const Node242270* unk08;  // 08
};

class Map242270
{
public:
    void Add(const std::uint16_t& a_id, const bool& a_used)
    {
        bool added;
        Function23fc90(a_id, a_used, added);
    }
    void Function23fc90(const std::uint16_t& a_id, const bool& a_used, bool& a_added);
};

struct Visitor242270
{
    void* unk00;            // 00
    std::uint8_t unk08[8];  // 08
    Map242270 unk10;        // 10
};

int Function242270(Visitor242270* a_visitor, const Node242270* a_list);
