// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function903880, Entry903880, Entries903880, List903880, Reset903880, Sort903880, Append903880, unknown, unknown2, begin, end, value, data, count, owner, target, entries, dirty: GUESS(low)
#pragma once

struct Entry903880 {
    unsigned char unknown[24];
    unsigned char value;
};

struct Entries903880 {
    Entry903880** data;
    unsigned char unknown[8];
    unsigned count;

    Entry903880** begin() const {
        if (!count)
            return nullptr;
        return data;
    }

};

struct List903880 {
    unsigned char unknown[32];
    void* owner;
    unsigned char unknown2[8];
    void* target;
    Entries903880 entries;
    bool dirty;
};

extern "C" void Reset903880(void*, void*, unsigned, unsigned);
extern "C" void Sort903880(Entries903880*, void*, unsigned, unsigned);
extern "C" void Append903880(void*, void*, void*);

void Function903880(List903880* list, void* order);
