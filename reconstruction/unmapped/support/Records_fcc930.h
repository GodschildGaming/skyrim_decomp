// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Records_fcc930::Remove, Records_fcc930, Record_fcc930, g_lengths_20cf6a8, g_empty_1a69700: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// linear, angular, parameters, buffer, capacity, used, count, Length, Next, a_record, a_array, kind, length, next, end, raw: GUESS(low); removes one variable-length record and closes the gap
#pragma once

#include <cstdint>
#include <xmmintrin.h>

extern const std::uint32_t g_lengths_20cf6a8[];  // data at 0x20cf6a8
extern const __m128        g_empty_1a69700;      // data at 0x1a69700

// The start of a record; its kind is stored in the last lane of the third vector.
struct Record_fcc930
{
    std::uint32_t Length() const
    {
        std::int32_t kind;
        // The shuffle brings the last lane down.
        _mm_store_ss(reinterpret_cast<float*>(&kind), _mm_shuffle_ps(parameters, parameters, 0xff));
        return g_lengths_20cf6a8[kind];
    }

    __m128 linear;      // 00
    __m128 angular;     // 10
    __m128 parameters;  // 20
};

// Partial view of Records_fcc930: the packed buffer, measured in 16-byte units.
struct Records_fcc930
{
    void Remove(Record_fcc930* a_record);
    Record_fcc930* Next(Record_fcc930* a_record)
    {
        __m128* const next = reinterpret_cast<__m128*>(a_record) + a_record->Length();
        return next < buffer + used ? reinterpret_cast<Record_fcc930*>(next) : nullptr;
    }

    __m128*       buffer;    // 00
    std::uint32_t capacity;  // 08
    std::uint32_t used;      // 0C
    std::uint32_t count;     // 10
};
