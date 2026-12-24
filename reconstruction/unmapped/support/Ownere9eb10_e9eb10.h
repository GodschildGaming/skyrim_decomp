// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere9eb10, Ownere9eb10::Functione9eb10, Ownere9eb10::Calleeea2440, LinkNodee9eb10, LinkNodee9eb10::Unlink, LinkNodee9eb10::InsertAfter, RingNodee9eb10, kIgnoredBitse9eb10: GUESS(low) STANDIN; placeholder names; only what the code uses is declared
// Ownere9eb10::head48, LinkNodee9eb10::link00, LinkNodee9eb10::link08, RingNodee9eb10::flags40: GUESS(low); named from how the code uses them
// a_node, a_value, link, next, node: GUESS(low) STANDIN; placeholder names
// unk00, unk10: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a link of a circular two-way list; the links are numbered by their offset in the node.
struct LinkNodee9eb10
{
    LinkNodee9eb10* link00;
    LinkNodee9eb10* link08;

    // Takes this link out of the list: its neighbours point at each other.
    void Unlink()
    {
        link00->link08 = link08;
        link08->link00 = link00;
    }

    // Puts a_node in directly after this link.
    void InsertAfter(LinkNodee9eb10* a_node)
    {
        a_node->link08 = link08;
        a_node->link00 = this;
        link08->link00 = a_node;
        link08 = a_node;
    }
};

// guess: a list node; only what the code uses is declared.
struct RingNodee9eb10 : public LinkNodee9eb10
{
    std::uint64_t unk10[6];
    std::uint16_t flags40;
};

// The top two bits of the node's 16-bit value that are left out of the comparison.
constexpr std::uint32_t kIgnoredBitse9eb10 = 0xC000;

class Ownere9eb10
{
public:
    // Not reconstructed here; guess: handles one list node. Called at 0xea2440.
    void Calleeea2440(RingNodee9eb10* a_node);

    // Walks the list from the link at offset 08 of the list head until it reaches the head again. For each node whose
    // value (without its top two bits) equals a_value: calls the callee with the node, takes the node out of the list
    // and puts it in again directly after the head.
    void Functione9eb10(std::uint32_t a_value);  // compared: 0xe9eb10

    std::uint64_t  unk00[9];
    LinkNodee9eb10 head48;
};
