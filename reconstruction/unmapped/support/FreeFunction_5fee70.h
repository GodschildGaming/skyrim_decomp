// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry5fee70, key, Registry5fee70, entries, storage, count, RegistryData5fee70, Destroy5fee70, Shift5fee70, Function5fee70: GUESS(low)
#pragma once

struct Entry5fee70 {
    void* key;
};

struct Registry5fee70 {
    Entry5fee70** entries;
    unsigned long long storage;
    unsigned count;
};

extern "C" Registry5fee70 RegistryData5fee70;
extern "C" void Destroy5fee70(Entry5fee70*, unsigned);
extern "C" void Shift5fee70(unsigned*, Entry5fee70**, unsigned, unsigned, unsigned, unsigned);

void Function5fee70(void* key);
