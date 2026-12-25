// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1123f0, Text1123f0, Record1123f0, Array1123f0, data, length, first, second, value, records, g_empty1123f0, Assign1123f0: GUESS(low)
#pragma once

#include <new>

extern const char g_empty1123f0[];

struct Text1123f0
{
    const char* data;
    unsigned length;

    Text1123f0(const Text1123f0& other) : data(nullptr), length(0)
    {
        Assign1123f0(other.data ? other.data : g_empty1123f0, 0);
    }
    void Assign1123f0(const char*, unsigned);
    ~Text1123f0();
};

struct Record1123f0
{
    Text1123f0 first;
    void* value;
    Text1123f0 second;
};

struct Array1123f0 { Record1123f0* records; };

void Function1123f0(Array1123f0* array, unsigned index, void*, const Record1123f0& source);
