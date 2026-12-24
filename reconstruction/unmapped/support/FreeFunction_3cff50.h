// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3cff50, Record_3cff50, unknown, key: GUESS(low)
#pragma once

struct Record_3cff50 {
    unsigned char unknown[28];
    unsigned short key;
};

int Function3cff50(const Record_3cff50* left, const Record_3cff50* right);
