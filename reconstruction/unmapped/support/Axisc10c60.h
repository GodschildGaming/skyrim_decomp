// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Axisc10c60, Axisc10c60::Find, EndPointc10c60, value, unk02, kLinearCount, a_begin, a_end, a_value: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// One end of an interval on the axis.
struct EndPointc10c60
{
    std::uint16_t value;  // 00
    std::uint16_t unk02;  // 02
};

// A partial view: the search does not use the object itself.
class Axisc10c60
{
public:
    // Ranges up to this length are searched one by one.
    static constexpr int kLinearCount = 16;

    const EndPointc10c60* Find(const EndPointc10c60* a_begin, const EndPointc10c60* a_end, std::uint16_t a_value) const;
};
