// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CreatorTable_b2e960::Merge, CreatorTable_b2e960, CreatorMap_b2e960, CreatorMap_b2e960::GetFirst, CreatorMap_b2e960::IsValid, CreatorMap_b2e960::GetValue, CreatorMap_b2e960::GetKey, CreatorMap_b2e960::Insert, CreatorMap_b2e960::GetNext, BoolResult_b2e960: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// value, unk00, unk08, unk10, unk18, map, a_result, a_place, a_key, a_value, a_other: GUESS(low); a table of creators by name
#pragma once

#include <cstdint>


// A truth value that the callee writes.
struct BoolResult_b2e960
{
    char value;  // 00
};

// A map from names to creators that is walked by place.
struct CreatorMap_b2e960
{
    std::uint64_t     GetFirst() const;                                     // callee at 0xab59a0
    void              IsValid(BoolResult_b2e960* a_result, std::uint64_t a_place) const;  // callee at 0xab5ce0
    void*             GetValue(std::uint64_t a_place) const;                // callee at 0xab5aa0
    const char*       GetKey(std::uint64_t a_place) const;                  // callee at 0xab59d0
    void              Insert(const char* a_key, void* a_value);             // callee at 0xab5b10
    std::uint64_t     GetNext(std::uint64_t a_place) const;                 // callee at 0xab59e0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Partial view of CreatorTable_b2e960: the map at 0x10.
struct CreatorTable_b2e960
{
    void Merge(const CreatorTable_b2e960* a_other);

    std::uint64_t     unk00;  // 00
    std::uint64_t     unk08;  // 08
    CreatorMap_b2e960 map;    // 10
};
