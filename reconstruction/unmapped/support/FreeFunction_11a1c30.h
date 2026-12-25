// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1c30, Record11a1c30, prefix, flags, unknown, values: GUESS(low)
#pragma once

#include <cstdint>

struct Record11a1c30 {
    std::uint64_t prefix;
    unsigned flags;
    unsigned char unknown[0x144 - 12];
    unsigned values[8];
};

unsigned Function11a1c30(void* context, const Record11a1c30* record,
    unsigned* first, unsigned* second, unsigned* third, unsigned* fourth,
    unsigned* fifth, unsigned* sixth, unsigned* seventh, unsigned* eighth);
