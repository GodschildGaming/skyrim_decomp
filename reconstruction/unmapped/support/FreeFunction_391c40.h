// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function391c40, Record391c40, Entry391c40, link, reserved, index, entry, first, second, WriteLink391c40, WriteField391c40, unknown: GUESS(low)
#pragma once

struct Entry391c40 {
    unsigned long long reserved;
    void* link;
    unsigned char unknown[12];
    unsigned short index;
};

struct Record391c40 {
    Entry391c40* entry;
    unsigned first;
    unsigned second;
};

extern "C" void WriteLink391c40(void*, void*, unsigned);
extern "C" void WriteField391c40(void*, const void*, unsigned, unsigned, unsigned);

void Function391c40(const Record391c40* record, void* stream);
