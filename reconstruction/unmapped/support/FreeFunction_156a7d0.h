// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156a7d0, Reader156a7d0, prefix, data, cursor, limit, Copy156a7d0, Process156a7d0: GUESS(low)
#pragma once

struct Reader156a7d0 {
    char prefix[0x20];
    const char* data;
    unsigned cursor;
    unsigned limit;
};

extern "C" void Copy156a7d0(void*, const void*, unsigned long long);
extern "C" void Process156a7d0(void*, unsigned, void*, unsigned);

unsigned Function156a7d0(Reader156a7d0* reader, void* output, unsigned size, void* context, unsigned flags);
