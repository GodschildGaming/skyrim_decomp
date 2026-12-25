// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LinkedList52ed50, LinkedList52ed50::RemoveAll, LinkedList52ed50::head, LinkedList52ed50::tail, LinkedList52ed50::count, Node52ed50, Node52ed50::next, Node52ed50::unk08, Node52ed50::item: GUESS(low)
#pragma once

#include <cstdint>

struct Node52ed50
{
    Node52ed50*   next;   // 00
    void*         unk08;  // 08
    std::uint32_t item;   // 10
};
static_assert(sizeof(Node52ed50) == 0x18, "the size each node is freed with");

class LinkedList52ed50
{
public:
    void RemoveAll();  // compared: 0x52ed50

    Node52ed50*   head;   // 00
    Node52ed50*   tail;   // 08
    std::uint32_t count;  // 10
};
