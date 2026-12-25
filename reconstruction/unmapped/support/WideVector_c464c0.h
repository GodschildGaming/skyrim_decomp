// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// WideVector_c464c0::Set, WideVector_c464c0, WideVector_c464c0::Resize, CopyWide_c464c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// data, unk08, a_source, a_count, a_capacity, a_target: GUESS(low); a vector of any length that is filled from an array
#pragma once

#include <cstdint>


// Partial view of WideVector_c464c0: the pointer to its numbers.
struct WideVector_c464c0
{
    void Set(const float* a_source, std::int32_t a_count);
    void Resize(std::int32_t a_count, std::int32_t a_capacity);  // callee at 0xc46c50

    float*        data;   // 00
    std::uint64_t unk08;  // 08
};

void CopyWide_c464c0(float* a_target, const float* a_source, std::int32_t a_count);  // callee at 0xc46bc0
