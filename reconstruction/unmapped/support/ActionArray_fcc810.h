// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ActionArray_fcc810::GetIndex, ActionArray_fcc810, ActionArray_fcc810::GetFirst, ActionArray_fcc810::GetNext, CurrentAction_fcc810: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// linear, angular, parameters, type, GetType, blocks, capacity, used, count, g_actionSizes20cf6a8, a_action: GUESS(low); the effects of a current, stored one after the other in blocks of 16 bytes
#pragma once

#include <cstdint>


#include <xmmintrin.h>

// One effect; its size depends on its type.
struct CurrentAction_fcc810
{
    // Reads the type, a whole number that is stored in the last part of the parameters.
    int GetType() const
    {
        int type;
        _mm_store_ss(reinterpret_cast<float*>(&type), _mm_load_ss(&parameters.m128_f32[3]));  // copies the bits unchanged
        return type;
    }

    __m128 linear;      // 00
    __m128 angular;     // 10
    __m128 parameters;  // 20
};
static_assert(sizeof(CurrentAction_fcc810) == 0x30, "CurrentAction_fcc810 size");

extern const std::uint32_t g_actionSizes20cf6a8[];  // address 0x20cf6a8, sizes by type in blocks

// The array.
struct ActionArray_fcc810
{
    // Returns the place of an effect, or -1 when it is not in the array.
    std::uint32_t GetIndex(const CurrentAction_fcc810* a_action) const;

    const CurrentAction_fcc810* GetFirst() const { return used ? reinterpret_cast<const CurrentAction_fcc810*>(blocks) : nullptr; }
    const CurrentAction_fcc810* GetNext(const CurrentAction_fcc810* a_action) const
    {
        const __m128* const next = reinterpret_cast<const __m128*>(a_action) + g_actionSizes20cf6a8[a_action->GetType()];
        return next < blocks + used ? reinterpret_cast<const CurrentAction_fcc810*>(next) : nullptr;
    }

    const __m128* blocks;    // 00
    std::uint32_t capacity;  // 08
    std::uint32_t used;      // 0C
    std::uint32_t count;     // 10
};
