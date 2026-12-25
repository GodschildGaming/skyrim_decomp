// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FreeIndexList_bdfe80::FindOnlyFree, FreeIndexList_bdfe80: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, indices, count, a_result, kFree: GUESS(low); a list of indices in which -1 marks a free place
#pragma once

#include <cstdint>


// Partial view of FreeIndexList_bdfe80: the array of indices.
struct FreeIndexList_bdfe80
{
    static constexpr std::int16_t kFree = -1;

    // Finds the free place; true only when there is exactly one.
    bool FindOnlyFree(std::int16_t* a_result) const;

    std::uint64_t       unk00[3];  // 00
    const std::int16_t* indices;   // 18
    std::int32_t        count;     // 20
};
