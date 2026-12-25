// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as a twin of 0xaa69f0 (unmapped/support/hkMapBase_aa69f0), same change: source copied, names replaced.
// SPDX-License-Identifier: CC0-1.0
// hkMapBase_c78400, hkMapBase_c78400::Pair, hkMapBase_c78400::Pair::key, hkMapBase_c78400::Pair::value, hkMapBase_c78400::m_elem, hkMapBase_c78400::m_numElems, hkMapBase_c78400::m_hashMod: GUESS(low); the names and layout the merged header unmapped/support/hkMapBase_aa6b10.h uses
// hkMapBase_c78400::Init, hkMapBase_c78400::kOwnedByCaller, hkMapBase_c78400::kEmptyKey, a_memory, a_sizeInBytes, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An open-addressed hash map from one word to another. The merged hkMapBase_aa6b10 lacks this member.
class hkMapBase_c78400
{
public:
    struct Pair
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    // guess: set in the count when the map does not own its storage.
    static constexpr std::uint32_t kOwnedByCaller = 0x80000000;
    static constexpr std::uint64_t kEmptyKey = ~0ULL;

    void Init(void* a_memory, std::uint32_t a_sizeInBytes);  // compared: 0xc78400

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C
};
static_assert(offsetof(hkMapBase_c78400, m_hashMod) == 0x0C, "hash mask offset");
