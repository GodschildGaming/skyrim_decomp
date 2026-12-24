// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record1218990, tag, payload, first, second, third, Function1218990, destination, source: GUESS(low)
#pragma once

#include <string.h>

struct Record1218990 {
    unsigned tag;
    char payload[120];
    unsigned first;
    unsigned second;
    unsigned third;
};

Record1218990* Function1218990(Record1218990* destination, const Record1218990* source);  // compared: 0x1218990
