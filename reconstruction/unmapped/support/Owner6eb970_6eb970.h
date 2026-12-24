// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// Owner6eb970, Owner6eb970::SortByKey, unk00, unk08, unk10, key, unk28, unk30, unk38, unk40, unk48, unk50, unk58, list, data, next: GUESS(low); no header declares these
// Item6eb970, Node6eb970, SortList6eb970: GUESS(low) STANDIN; only what the code uses is declared
// count, head, inner, node, outer, outerData, remaining, swapped, unk18, unk20: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A list entry's payload; only the sort key is used.
struct Item6eb970
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::int32_t key;     // 14
};

// A singly linked list node.
struct Node6eb970
{
    Item6eb970* data;  // 00
    Node6eb970* next;  // 08
};

class Owner6eb970
{
public:
    // guess: sorts the payload pointers of the list in ascending key order, by exchanging them between nodes; stops early when a pass changes nothing.
    void SortByKey();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Node6eb970 list;      // 60
};