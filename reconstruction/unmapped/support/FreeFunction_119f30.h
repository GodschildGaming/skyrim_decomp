// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function119f30, Record_119f30: GUESS(low)
#pragma once

#include <cstdint>

struct Record_119f30
{
    std::uint32_t id00;
    float f04;
    float f08;
    float f0C;
};

Record_119f30* Function119f30(Record_119f30* a_dst, const Record_119f30* a_src);  // compared: 0x119f30
