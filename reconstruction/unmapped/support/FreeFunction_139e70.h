// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139e70, Record139e70, data, Range139e70, first, last, limit, destroy139e70: GUESS(low)
#pragma once

#include <memory>

struct Record139e70 {
    unsigned char data[88];
};

struct Range139e70 {
    Record139e70* first;
    Record139e70* last;
    Record139e70* limit;
};

extern "C" void destroy139e70(Record139e70*, Record139e70*);

void Function139e70(Range139e70* range);  // compared: 0x139e70
