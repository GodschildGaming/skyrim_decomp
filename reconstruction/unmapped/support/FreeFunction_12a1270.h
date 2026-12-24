// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a1270, Text_12a1270, data, lengths, set, g_empty_12a1270, Entry_12a1270, first, second, flags, name, description: GUESS(low)
#pragma once

extern const char g_empty_12a1270[];

struct Text_12a1270 {
    char* data;
    unsigned lengths;

    bool set(const char*, unsigned);
    Text_12a1270(const Text_12a1270& source) : data(nullptr), lengths(0)
    {
        set(source.data ? source.data : g_empty_12a1270, 0);
    }
    ~Text_12a1270();
};

struct Entry_12a1270 {
    void* first;
    void* second;
    unsigned flags;
    Text_12a1270 name;
    Text_12a1270 description;
};

Entry_12a1270 Function12a1270(const Entry_12a1270* source);
