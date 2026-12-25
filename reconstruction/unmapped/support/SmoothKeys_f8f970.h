// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SmoothKeys_f8f970::FillDerived, SmoothKeys_f8f970, RotKey_f8f970, Turn_f8f970: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// w, x, y, z, time, turn, inner, FillBase, Intermediate, a_keys, a_count, a_size, last, i: GUESS(low); computes the inner control rotation of every smooth rotation key
#pragma once

#include <cstdint>

// A rotation.
struct Turn_f8f970
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

Turn_f8f970 Intermediate_ef8e30(const Turn_f8f970& a_previous, const Turn_f8f970& a_current, const Turn_f8f970& a_next);  // callee at 0xef8e30

// A rotation key with its inner control rotation.
struct RotKey_f8f970
{
    float       time;   // 00
    Turn_f8f970 turn;   // 04
    Turn_f8f970 inner;  // 14
};

// No data members: partial view of SmoothKeys_f8f970.
struct SmoothKeys_f8f970
{
    static void FillBase(RotKey_f8f970* a_keys, std::uint32_t a_count, std::uint8_t a_size);  // callee at 0xf6f670
    static void FillDerived(RotKey_f8f970* a_keys, std::uint32_t a_count, std::uint8_t a_size);
};
