// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a7410, Record9a7410, Operations9a7410, g_first9a7410, g_second9a7410, Prepare9a7410, Reset9a7410, Current9a7410, g_copy9a7410, table, path, unknown, reserved, begin, finish, update: GUESS(low)
#pragma once

#include <cstddef>

struct Record9a7410;
struct Operations9a7410 {
    void* reserved[5];
    bool (*begin)(Record9a7410*, bool);
    void (*finish)(Record9a7410*);
    void* unknown;
    void (*update)(Record9a7410*);
};

struct Record9a7410 {
    Operations9a7410* table;
    char path[260];
};

extern void* g_first9a7410;
extern void* g_second9a7410;
void Prepare9a7410(void*);
void Reset9a7410(void*);
Record9a7410* Current9a7410();
extern int (*g_copy9a7410)(char*, std::size_t, const char*);

void Function9a7410();
