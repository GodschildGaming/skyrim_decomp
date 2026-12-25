// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry60a060, name, Table60a060, unknown, primary, reserved, count, unused, secondary, extra, secondaryCount, compare60a060, Function60a060, table: GUESS(low)
#pragma once

struct Entry60a060 {
    const char* name;
};

struct Table60a060 {
    char unknown[0x28];
    Entry60a060** primary;
    char reserved[8];
    unsigned count;
    unsigned unused;
    Entry60a060** secondary;
    char extra[8];
    unsigned secondaryCount;
};

extern "C" int (*compare60a060)(const char*, const char*);

Entry60a060* Function60a060(Table60a060* table, const char* name);  // compared: 0x60a060
