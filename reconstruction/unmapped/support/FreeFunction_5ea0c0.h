// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ea0c0, List5ea0c0, Object5ea0c0, unknown, storage, items, single, count, list, WriteCount5ea0c0, WriteItem5ea0c0: GUESS(low)
#pragma once

struct List5ea0c0
{
    int storage;
    union {
        void** items;
        void* single;
    };
    unsigned char unknown[8];
    unsigned count;
};

struct Object5ea0c0
{
    unsigned char unknown[16];
    List5ea0c0 list;
};

extern "C" void WriteCount5ea0c0(void*, unsigned);
extern "C" void WriteItem5ea0c0(void*, void*, unsigned);

void Function5ea0c0(Object5ea0c0* source, void* output);
