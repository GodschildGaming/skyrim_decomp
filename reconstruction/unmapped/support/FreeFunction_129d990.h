// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function129d990, Record_129d990, Range_129d990, View_129d990, unknown, begin, end, count: GUESS(low)
#pragma once

#include <cstdint>

struct Record_129d990 {
    std::uint8_t unknown[44152];
};

struct Range_129d990 {
    Record_129d990* begin;
    Record_129d990* end;
};

struct View_129d990 {
    Record_129d990* begin;
    std::int64_t count;
};

View_129d990 Function129d990(const Range_129d990* range);
