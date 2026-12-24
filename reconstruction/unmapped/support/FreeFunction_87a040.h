// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Part_87a040, storage_87a040, Entry_87a040, first_87a040, second_87a040, value_87a040, unknown_87a040, List_87a040, entries_87a040, reserved_87a040, count_87a040, tail_87a040, Source_87a040, base_87a040, gap_87a040, offset_87a040, writeCount_87a040, writePart_87a040, writeField_87a040, writeTail_87a040, Function87a040: GUESS(low)
#pragma once

#include <cstdint>

struct Part_87a040 {
    unsigned char storage_87a040[24];
};

struct Entry_87a040 {
    Part_87a040 first_87a040;
    Part_87a040 second_87a040;
    unsigned value_87a040;
    unsigned unknown_87a040;
};

struct List_87a040 {
    Entry_87a040* entries_87a040;
    void* reserved_87a040;
    unsigned count_87a040;
    void* tail_87a040;
};

struct Source_87a040 {
    std::uintptr_t base_87a040;
    unsigned char gap_87a040[0x118];
    unsigned offset_87a040;
};

void writeCount_87a040(void*, unsigned);
void writePart_87a040(Part_87a040*, void*);
void writeField_87a040(void*, unsigned*, unsigned, unsigned, unsigned);
void writeTail_87a040(void*, void*);

void Function87a040(void*, Source_87a040* source, void* output);
