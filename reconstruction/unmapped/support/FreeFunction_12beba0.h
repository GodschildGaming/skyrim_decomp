// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12beba0, Item12beba0, List12beba0, Gate12beba0, Context12beba0, contents, data, reserved, size, enabled, gate, entries, count, Free12beba0, Fill12beba0: GUESS(low)
#pragma once

#include <cstddef>

struct Item12beba0 {
    virtual ~Item12beba0();
    unsigned char contents[0x190];
};

struct List12beba0 {
    Item12beba0* data;
    void* reserved;
    unsigned size;
};

struct Gate12beba0 {
    unsigned char reserved[10];
    bool enabled;
};

struct Context12beba0 {
    Gate12beba0* gate;
    void** entries;
    void* reserved;
    unsigned count;
};

void Free12beba0(List12beba0* list);
int Fill12beba0(void* entry, List12beba0* list);

int Function12beba0(Context12beba0* context, List12beba0* list);  // compared: 0x12beba0
