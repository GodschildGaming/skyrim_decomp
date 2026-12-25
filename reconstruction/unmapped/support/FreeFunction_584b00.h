// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function584b00, Text584b00, data, length, capacity, assign584b00, empty584b00, Record584b00, kind, flags, first, second: GUESS(low)
#pragma once

extern const char empty584b00[];

struct Text584b00 {
    char* data;
    unsigned short length;
    unsigned short capacity;

    bool assign584b00(const char*, unsigned);
    Text584b00(const Text584b00& other) : data(nullptr), length(0), capacity(0)
    {
        assign584b00(other.data ? other.data : empty584b00, 0);
    }
    ~Text584b00();
};

struct Record584b00 {
    unsigned kind;
    unsigned flags;
    Text584b00 first;
    Text584b00 second;
};

Record584b00 Function584b00(const Record584b00& source);
