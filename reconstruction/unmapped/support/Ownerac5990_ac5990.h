// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerac5990, Ownerac5990::Functionac5990, Ownerac5990::Functionac5710, Ownerac5990::Hash, Ownerac5990::entries, Ownerac5990::unk08, Ownerac5990::mask, HashEntryac5990, HashEntryac5990::key, HashEntryac5990::unk08, kEmptyKeyac5990, kHashMultiplierac5990, kKeyShiftac5990, a_key, a_mask, a_slot, removed, start, slot: GUESS(low) STANDIN; the owner is not identified, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the key that marks a free slot of the table.
constexpr std::uint64_t kEmptyKeyac5990 = 0xFFFFFFFFFFFFFFFFull;
// The multiplier of the hash taken over a key, close to 2^32 divided by the golden ratio.
constexpr std::uint32_t kHashMultiplierac5990 = 0x9E3779B1u;
// guess: the number of low key bits left out of the hash.
constexpr unsigned kKeyShiftac5990 = 4;

// guess: one slot of the table; its second word is not used here.
struct HashEntryac5990
{
    std::uint64_t key;    // 00
    std::uint64_t unk08;  // 08
};

// guess: an open-addressed hash table that may hold the same key more than once.
class Ownerac5990
{
public:
    // guess: removes every entry with the given key and returns how many it removed. It walks from the slot the key
    // hashes to up to the first free slot, and starts again from the hashed slot after each removal.
    std::uint32_t Functionac5990(std::uint64_t a_key);  // compared: 0xac5990

    // Not reconstructed here (0xac5710); guess: removes the entry in the given slot. Repository units 0xac5690 and
    // 0xac56d0 also declare this callee, each under a name of its own, with a pointer-sized argument.
    void Functionac5710(std::intptr_t a_slot);

    // The slot where the search for a key starts.
    static std::uint32_t Hash(std::uint64_t a_key, std::uint32_t a_mask)
    {
        return (static_cast<std::uint32_t>(a_key >> kKeyShiftac5990) * kHashMultiplierac5990) & a_mask;
    }

    HashEntryac5990* entries;  // 00
    std::uint32_t    unk08;    // 08
    std::uint32_t    mask;     // 0C
};
static_assert(sizeof(HashEntryac5990) == 0x10, "HashEntryac5990 size");
static_assert(offsetof(Ownerac5990, mask) == 0x0C, "Ownerac5990::mask offset");
