// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node1748cb0, List1748cb0: GUESS(low) STANDIN
// unk00, unk08, unk10, g_list31df1b8, next, node: GUESS(low)
#pragma once

#include <cstdint>

struct Node1748cb0
{
    Node1748cb0* unk00;  // 00
    Node1748cb0* unk08;  // 08
    void* unk10;         // 10
};

class List1748cb0
{
public:
    ~List1748cb0()
    {
        Node1748cb0* next = unk00;
        while (next) {
            Node1748cb0* const node = next;
            next = next->unk00;
            node->unk10 = nullptr;
            delete node;
        }
        unk10 = 0;
        unk00 = nullptr;
        unk08 = nullptr;
    }

    Node1748cb0* unk00;   // 00
    Node1748cb0* unk08;   // 08
    std::uint32_t unk10;  // 10
};

extern List1748cb0 g_list31df1b8;
