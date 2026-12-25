// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f42f0, Text_12f42f0, Record_12f42f0, data, storage, key, flag, first, second, third, fourth, index, name, description, g_empty_12f42f0, SetText_12f42f0: GUESS(low)
#pragma once

struct Text_12f42f0 {
    const char* data;
    unsigned long long storage;
    Text_12f42f0(const Text_12f42f0& source);
};
struct Record_12f42f0 {
    unsigned long long key;
    unsigned char flag;
    unsigned long long first, second, third, fourth;
    unsigned index;
    Text_12f42f0 name, description;
};
extern "C" const char g_empty_12f42f0[];
extern "C" bool SetText_12f42f0(Text_12f42f0*, const char*, unsigned);

Record_12f42f0* Function12f42f0(void* dest, const Record_12f42f0* source);

inline Text_12f42f0::Text_12f42f0(const Text_12f42f0& source)
{
    SetText_12f42f0(this, source.data ? source.data : g_empty_12f42f0, 0);
}
