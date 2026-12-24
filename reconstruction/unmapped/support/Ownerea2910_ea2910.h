// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerea2910, Ownerea2910::Functionea2910, Ownerea2910::Functionea0510, Ownerea2910::AppendToList, Ownerea2910::AppendBefore, Ownerea2910::AppendToChain, Ownerea2910::unk00, Ownerea2910::nodes, Ownerea2910::nodeCount, Ownerea2910::sentinel: GUESS(low); placeholder owner class, its members and a callee; only what the code uses is declared
// Linkea2910, Itemea2910, Nodeea2910: GUESS(low) STANDIN; partial views, only what the code uses is declared
// Linkea2910::next, Linkea2910::prev, Itemea2910::unk00, Itemea2910::unk28, Itemea2910::unk2C: GUESS(low); members at their offsets
// Nodeea2910::link, Nodeea2910::item, Nodeea2910::next18, Nodeea2910::prev20, Nodeea2910::next28, Nodeea2910::prev30, Nodeea2910::unk38, Nodeea2910::unk40, Nodeea2910::unk42, Nodeea2910::unk44, Nodeea2910::unk46: GUESS(low); members at their offsets
// amount, first, head, list, node, payload, previous, second, source: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

struct Nodeea2910;

struct Linkea2910
{
    Linkea2910* next;  // 00
    Linkea2910* prev;  // 08
};

struct Itemea2910
{
    std::uint64_t unk00[5];  // 00
    std::uint32_t unk28;     // 28
    std::uint16_t unk2C;     // 2C
};

struct Nodeea2910
{
    Linkea2910    link;    // 00
    Itemea2910*   item;    // 10
    Nodeea2910*   next18;  // 18
    Nodeea2910*   prev20;  // 20
    Nodeea2910*   next28;  // 28
    Nodeea2910*   prev30;  // 30
    void*         unk38;   // 38
    std::uint16_t unk40;   // 40
    std::uint16_t unk42;   // 42
    std::uint16_t unk44;   // 44
    std::uint16_t unk46;   // 46
};

class Ownerea2910
{
public:

    // Creates a node for the given source node with its two sizes moved by the amount, stores the amount in the item's field at 2C and as the source node's second size, and appends the new node to the three lists it belongs to.
    void Functionea2910(Nodeea2910* source, int amount);  // compared: 0xea2910

    // Not reconstructed here; guess: creates a node from a payload pointer and two sizes.
    Nodeea2910* Functionea0510(void* payload, int first, int second);  // external: 0xea0510

    // Appends a node's first link to the end of a circular list.
    static void AppendToList(Linkea2910* list, Nodeea2910* node)
    {
        node->link.prev = list->prev;
        node->link.next = list;
        list->prev->next = &node->link;
        list->prev = &node->link;
    }

    // Appends a node before a source node in the circular list through the source node's second pair of links.
    static void AppendBefore(Nodeea2910* source, Nodeea2910* node)
    {
        Nodeea2910* previous = source->prev20;
        node->next18 = source;
        node->prev20 = previous;
        previous->next18 = node;
        source->prev20 = node;
    }

    // Appends a node to the end of the circular list through the third pair of links, headed by the given node.
    static void AppendToChain(Nodeea2910* head, Nodeea2910* node)
    {
        node->prev30 = head->prev30;
        node->next28 = head;
        head->prev30->next28 = node;
        head->prev30 = node;
    }

    std::uint64_t  unk00[9];  // 00
    Linkea2910     nodes;     // 48
    std::uint32_t  nodeCount; // 58
    Nodeea2910     sentinel;  // 60
};
static_assert(offsetof(Ownerea2910, nodes) == 0x48, "Ownerea2910::nodes offset");
static_assert(offsetof(Ownerea2910, sentinel) == 0x60, "Ownerea2910::sentinel offset");
static_assert(offsetof(Nodeea2910, prev30) == 0x30, "Nodeea2910::prev30 offset");
static_assert(offsetof(Nodeea2910, unk44) == 0x44, "Nodeea2910::unk44 offset");