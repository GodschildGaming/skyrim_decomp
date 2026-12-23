// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1b7170, Record1b7170, prefix, value, lookup1b7170: GUESS(low)
#pragma once

#include <malloc.h>
#include <string.h>

struct Record1b7170 {
    char prefix[0x1a];
    unsigned char value;
};

Record1b7170* lookup1b7170(char*);

unsigned char Function1b7170(void*, const char* name);
