// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneracc590, Functionacc590, Ctxacc590, Rootacc590, Holderacc590, IdListacc590, EntryArrayacc590, Entryacc590, NodeRecordacc590: GUESS(low) STANDIN; partial views, only what the code uses is declared
// root, holder, ids, entries, data, value68, flag89, index74, unk00, unk6C, unk70, unk78, unk88, unk8A, unkA0: GUESS(low)
// a_ctx, a_info, a_self, id, list: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// One entry of the table that the update looks the node up in.
struct Entryacc590
{
    std::uint64_t unk00[13];  // 00
    std::int32_t value68;     // 68
    std::uint32_t unk6C[7];   // 6C
    std::uint8_t unk88;       // 88
    std::uint8_t flag89;      // 89
    std::uint16_t unk8A[3];   // 8A
};
static_assert(sizeof(Entryacc590) == 0x90, "entry size");
static_assert(offsetof(Entryacc590, value68) == 0x68, "value68 offset");
static_assert(offsetof(Entryacc590, flag89) == 0x89, "flag89 offset");

// The list of entries; only its pointer to the first entry is used.
struct EntryArrayacc590
{
    Entryacc590* data;  // 00
};

// A list of integer ids; only its pointer to the first id is used.
struct IdListacc590
{
    std::int32_t* data;  // 00
};

// The object that holds the id list and the entry list.
struct Holderacc590
{
    std::uint64_t unk00[19];     // 00
    EntryArrayacc590* entries;    // 98
    std::uint64_t unkA0[1];      // A0
    IdListacc590* ids;           // A8
};
static_assert(offsetof(Holderacc590, entries) == 0x98, "entries offset");
static_assert(offsetof(Holderacc590, ids) == 0xA8, "ids offset");

// The object whose holder the update reads.
struct Rootacc590
{
    std::uint64_t unk00[11];  // 00
    Holderacc590* holder;     // 58
};
static_assert(offsetof(Rootacc590, holder) == 0x58, "holder offset");

// The context handed to the update; only its first pointer is used.
struct Ctxacc590
{
    Rootacc590* root;  // 00
};

// The per-node record that the update fills in.
struct NodeRecordacc590
{
    std::uint64_t unk00[13];  // 00
    std::int32_t value68;     // 68
    std::uint32_t unk6C;      // 6C
    std::uint32_t unk70;      // 70
    std::int32_t index74;     // 74
    std::uint64_t unk78[2];   // 78
    std::uint8_t unk88;       // 88
    std::uint8_t flag89;      // 89
};
static_assert(offsetof(NodeRecordacc590, value68) == 0x68, "value68 offset");
static_assert(offsetof(NodeRecordacc590, index74) == 0x74, "index74 offset");
static_assert(offsetof(NodeRecordacc590, flag89) == 0x89, "flag89 offset");

// guess: placeholder for the object the update runs on; it is not used beyond being passed in.
class Owneracc590;

// Reads the id that the holder keeps for the record's index, sets the record's flag byte, then stores into the
// record the entry's own value when the entry's flag byte is set and the id itself otherwise.
void Functionacc590(Owneracc590* a_self, Ctxacc590* a_ctx, NodeRecordacc590* a_info);  // compared: 0xacc590