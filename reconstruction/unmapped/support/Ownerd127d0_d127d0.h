// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd127d0, Noded127d0, Keyd127d0, Entryd127d0, Blockd127d0, Find, Calleed10d30, Calleed10b50, Calleed0aa20, EntryAt, PayloadAt, unk00, unk08, unk10, prepared, node, block, entries, leading, payload: GUESS(low) STANDIN; guess: a table whose entries are found through a key, by a one-step lookup or by a lookup that first makes sure the key's node is prepared
// a_direct, a_index, a_key, a_node, entry, key: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

// guess: the node a key refers to; only the word at 08 is looked at, it is zero while the node is not prepared.
struct Noded127d0
{
    std::uint64_t unk00;     // 00
    std::uint64_t prepared;  // 08
};

// guess: a key holding the node.
struct Keyd127d0
{
    Noded127d0* node;  // 00
};

// guess: one table entry: a leading word followed by the payload, whose address is what a lookup gives.
struct Entryd127d0
{
    std::uint64_t leading;     // 00
    std::uint64_t payload[8];  // 08
};
static_assert(sizeof(Entryd127d0) == 0x48, "Entryd127d0 size");

// guess: the block the table points to: three words of header, then the entries.
struct Blockd127d0
{
    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    Entryd127d0   entries[1];   // 18
};
static_assert(offsetof(Blockd127d0, entries) == 0x18, "Blockd127d0::entries offset");

class Ownerd127d0
{
public:
    // guess: finds the entry for the key and returns its payload, or null when there is none; with a_direct set the key is looked up straight away, otherwise the key's node is prepared first when its word at 08 is zero.
    std::uint64_t* Find(Keyd127d0* a_key, bool a_direct);  // compared: 0xd127d0

    // Not reconstructed here; guess: returns the index of the key's entry, negative when missing.
    std::int64_t Calleed10d30(Keyd127d0* a_key);  // 0xd10d30

    // Not reconstructed here; guess: returns the index of the key's entry, negative when missing.
    std::int64_t Calleed10b50(Keyd127d0** a_key);  // 0xd10b50

    // Not reconstructed here; guess: prepares the node.
    static void Calleed0aa20(Noded127d0* a_node);  // 0xd0aa20

    // guess: the entry at the index, or null when the index is negative.
    Entryd127d0* EntryAt(std::int64_t a_index)
    {
        return a_index >= 0 ? &block->entries[a_index] : nullptr;
    }

    // guess: the payload of the entry at the index, or null when there is no such entry.
    std::uint64_t* PayloadAt(std::int64_t a_index)
    {
        Entryd127d0* entry = EntryAt(a_index);
        return entry ? entry->payload : nullptr;
    }

    Blockd127d0* block;  // 00
};
