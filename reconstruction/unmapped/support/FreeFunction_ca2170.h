// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionca2170, Search_ca2170, Entry_ca2170, Resolve_ca2170, Retain_ca2170, Release_ca2170, Empty_ca2170, entries, count, unknown, data: GUESS(low)
#pragma once

#include <emmintrin.h>

struct Entry_ca2170 {
    unsigned long long data[3];
};

struct Search_ca2170 {
    unsigned long long unknown[2];
    Entry_ca2170* entries;
    int count;
};

void Resolve_ca2170(Entry_ca2170*, void**, const void*);
void Retain_ca2170(void*);
void Release_ca2170(void*);
void Empty_ca2170(void**, const unsigned char*);

void** Functionca2170(Search_ca2170* search, void** output, const void* key);
