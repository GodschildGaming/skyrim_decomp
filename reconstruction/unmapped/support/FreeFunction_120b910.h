// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function120b910, Function120c9e0, Object_120b910, Options_120b910, Range_120b910, Tag_120b910, unk00, unk01, unk02, object, options, a_object, a_first, a_last, a_result, a_range, a_tag, a_options, a_other, first, last: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Options_120b910
{
    Options_120b910(const Options_120b910& a_other) : unk00(a_other.unk00), unk01(a_other.unk01), unk02(a_other.unk02) {}

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
};

struct Object_120b910
{
    std::uint32_t   unk00;    // 00
    Options_120b910 options;  // 04
};

struct Range_120b910
{
    Range_120b910(const void* a_first, const void* a_last) : first(a_first), last(a_last) {}

    const void* first;  // 00
    const void* last;   // 08
};

// An empty type that only selects the function.
struct Tag_120b910 {};

// callee at 0x120c9e0
void Function120c9e0(const Range_120b910& a_range, const Tag_120b910& a_tag, const Options_120b910& a_options, void* a_result);

void Function120b910(Object_120b910* const* a_object, const void* a_first, const void* a_last, void* a_result);
