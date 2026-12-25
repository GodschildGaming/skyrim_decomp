// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeyChannels_f89e70::PadEnds, KeyChannels_f89e70: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, firstCount, firstKeys, firstType, secondCount, secondKeys, secondType, thirdCount, thirdKeys, thirdType, fourthCount, fourthKeys, fourthType, PadKeys, a_start, a_end, keys: GUESS(low); makes each of four sets of keys reach from the start time to the end time
#pragma once

#include <cstdint>

void PadKeys_f606c0(std::uint32_t a_kind, std::uint32_t a_type, void** a_keys, std::uint32_t* a_count, float a_start, float a_end);  // callee at 0xf606c0

// Partial view of KeyChannels_f89e70: four sets of animation keys.
struct KeyChannels_f89e70
{
    void PadEnds(float a_start, float a_end);

    std::uint64_t unk00[2];     // 00
    std::uint32_t firstCount;   // 10
    void*         firstKeys;    // 18
    std::uint32_t firstType;    // 20
    std::uint32_t secondCount;  // 24
    void*         secondKeys;   // 28
    std::uint32_t secondType;   // 30
    std::uint32_t thirdCount;   // 34
    void*         thirdKeys;    // 38
    std::uint32_t thirdType;    // 40
    std::uint32_t fourthCount;  // 44
    void*         fourthKeys;   // 48
    std::uint32_t fourthType;   // 50
};
