// Source exposure: mixed (type names in the pinned image, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WideTextPair1384130, WideText1384130: GUESS(low) STANDIN; the owner is unknown. The text has the layout of bnet::impl::FixedString
// heap, length, local, clear, data, first, second, unk440, unk442, unk444, a_other: GUESS(low)
// CompareWide1384130, CompareRanges, a_left, a_leftSize, a_right, a_rightSize, a_count: GUESS(low)
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// Compares at most a_count characters of two texts; zero means equal.
int CompareWide1384130(const wchar_t* a_left, const wchar_t* a_right, std::size_t a_count);  // callee at 0x128ede0

// The accepted FixedString_1383ca0.h has this class without a default constructor and without a comparison.
// Text with room for 256 characters in place, the terminator included; longer text lives in the vector.
class WideText1384130
{
public:
    WideText1384130() { clear(); }

    bool operator==(const WideText1384130& a_other) const;

    const wchar_t* data() const { return heap.capacity() > 0 ? heap.data() : local; }

    void clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    std::vector<wchar_t, bnet::impl::StdAllocator<wchar_t>> heap;    // 000
    std::size_t                                             length;  // 018
    wchar_t                                                 local[256];  // 020
};
static_assert(sizeof(WideText1384130) == 0x220, "WideText1384130 size");

class WideTextPair1384130
{
public:
    WideTextPair1384130();

    WideText1384130 first;   // 000
    WideText1384130 second;  // 220
    std::uint16_t   unk440;  // 440
    std::uint8_t    unk442;  // 442
    std::uint32_t   unk444;  // 444
};
static_assert(sizeof(WideTextPair1384130) == 0x448, "WideTextPair1384130 size");
