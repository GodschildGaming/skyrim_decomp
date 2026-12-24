// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Function1005540, Record_1005540, values, kind, index, record, a, b, c, d, e: GUESS(low)
#pragma once

#include <cstdint>

struct Record_1005540
{
    std::uint64_t values[5];
    unsigned short kind;
    unsigned short index;
};

void Function1005540(Record_1005540* record, unsigned short kind, unsigned short index,
    std::uint64_t a, std::uint64_t b, std::uint64_t c, std::uint64_t d, std::uint64_t e);
