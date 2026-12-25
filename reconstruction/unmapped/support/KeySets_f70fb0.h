// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeySets_f70fb0::PadEnds, KeySets_f70fb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, firstCount, secondCount, thirdCount, unk16, firstType, secondType, thirdType, unk24, firstKeys, secondKeys, thirdKeys, PadKeys, a_kind, a_type, a_keys, a_count, a_start, a_end, count, keys: GUESS(low); makes each set of keys reach from the start time to the end time
#pragma once

#include <cstdint>

void PadKeys_f606c0(std::uint32_t a_kind, std::uint32_t a_type, void** a_keys, std::uint32_t* a_count, float a_start, float a_end);  // callee at 0xf606c0

// Partial view of KeySets_f70fb0: three sets of animation keys.
struct KeySets_f70fb0
{
    void PadEnds(float a_start, float a_end);

    std::uint64_t unk00[2];     // 00
    std::uint16_t firstCount;   // 10
    std::uint16_t secondCount;  // 12
    std::uint16_t thirdCount;   // 14
    std::uint16_t unk16;        // 16
    std::uint32_t firstType;    // 18
    std::uint32_t secondType;   // 1C
    std::uint32_t thirdType;    // 20
    std::uint32_t unk24;        // 24
    void*         firstKeys;    // 28
    void*         secondKeys;   // 30
    void*         thirdKeys;    // 38
};
