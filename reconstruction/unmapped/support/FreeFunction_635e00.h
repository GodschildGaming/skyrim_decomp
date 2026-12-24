// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function635e00, Record635e00, prefix, first, second: GUESS(low)
#pragma once

struct Record635e00 {
    unsigned char prefix[0x104];
    unsigned first;
    unsigned second;
};

int Function635e00(const Record635e00* left, const Record635e00* right);  // compared: 0x635e00
