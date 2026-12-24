// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond94980, Entry_d94980, words, List_d94980, entries, count, resize_d94980: GUESS(low)
#pragma once

struct Entry_d94980 {
    unsigned long long words[3];
};

struct List_d94980 {
    Entry_d94980* entries;
    unsigned long long count;
};

extern "C" void resize_d94980(List_d94980*, unsigned long long);

void Functiond94980(List_d94980* list, unsigned long long index, const Entry_d94980* value);
