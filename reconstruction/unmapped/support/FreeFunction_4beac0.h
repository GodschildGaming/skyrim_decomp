// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4beac0, Record_4beac0, key, high, low, first, second: GUESS(low)
#pragma once

struct Record_4beac0 {
    unsigned key;
    unsigned short high, low;
    unsigned first, second;
};

Record_4beac0* Function4beac0(Record_4beac0* record, unsigned first, unsigned second,
                        unsigned key, unsigned short a, unsigned short b);
