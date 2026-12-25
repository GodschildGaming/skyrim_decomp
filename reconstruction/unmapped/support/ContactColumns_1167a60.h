// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ContactColumns_1167a60, Contact_1167a60, Append, first, second, third, firsts, seconds, thirds, count, unk00, index, a_contact: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Contact_1167a60
{
    __m128 first;   // 00
    __m128 second;  // 10
    __m128 third;   // 20
};

// Entries of three vectors, kept as one array per vector.
struct ContactColumns_1167a60
{
    void Append(const Contact_1167a60& a_contact);

    std::uint8_t unk00[0x70];  // 00
    __m128*      seconds;      // 70
    __m128*      thirds;       // 78
    __m128*      firsts;       // 80
    std::int32_t count;        // 88
};
static_assert(offsetof(ContactColumns_1167a60, seconds) == 0x70, "seconds offset");
static_assert(offsetof(ContactColumns_1167a60, count) == 0x88, "count offset");
