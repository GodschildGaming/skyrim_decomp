// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f78e0, Panel15f78e0, Entry15f78e0, Range15f78e0, Text15f78e0, Fallback15f78e0, Set15f78e0, Lookup15f78e0, Select15f78e0, Refresh15f78e0, Notify15f78e0, unknown, manager, name, first, last, data, size, capacity, count15f78e0: GUESS(low)
#pragma once

#include <cstddef>

struct Panel15f78e0 {
    char unknown[104];
    void* manager;
};

struct Entry15f78e0 {
    const char* name;
};

struct Range15f78e0 {
    Entry15f78e0** first;
    Entry15f78e0** last;
    std::size_t count15f78e0() const { return last - first; }
};

struct Text15f78e0 {
    char* data;
    unsigned short size;
    unsigned short capacity;
};

extern "C" {
    extern const char Fallback15f78e0[];
    void Set15f78e0(Text15f78e0*, const char*, unsigned);
    Entry15f78e0* Lookup15f78e0(Text15f78e0*);
    bool Select15f78e0(void*, Entry15f78e0*);
    void Refresh15f78e0(Panel15f78e0*);
    void Notify15f78e0(unsigned);
}

extern "C" void Function15f78e0(Panel15f78e0* panel, unsigned kind, Range15f78e0* range, unsigned status);
