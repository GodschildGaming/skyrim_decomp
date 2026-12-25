// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117cc60, Manager_117cc60, Options_117cc60, prefix, lock, fields, count, tail, manager_117cc60, instance_117cc60, enter_117cc60, leave_117cc60, name_117cc60, open_117cc60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Manager_117cc60 {
    char prefix[0x888];
    void* lock;
};

struct Options_117cc60 {
    std::uint64_t fields[6];
    std::uint64_t count;
    std::uint64_t tail;
};

extern "C" {
    extern Manager_117cc60* manager_117cc60;
    extern void* instance_117cc60;
    extern const char name_117cc60[];
    __declspec(dllimport) void enter_117cc60(void**);
    __declspec(dllimport) void leave_117cc60(void**);
    void* open_117cc60(Manager_117cc60*, const char*, unsigned, Options_117cc60*);
}

void* Function117cc60(const Options_117cc60* options);
