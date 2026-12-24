// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a8050, Handle_14a8050, Storage_14a8050, Context_14a8050, value, kind, first, second, third, data, count, tail: GUESS(low)
#pragma once

void* Context_14a8050();

struct Storage_14a8050 {
    void* value;

    explicit Storage_14a8050(void* context);
    ~Storage_14a8050();
};

struct Handle_14a8050 : Storage_14a8050 {
    inline Handle_14a8050() : Storage_14a8050(Context_14a8050()) {}
};

struct Function14a8050 {
    unsigned kind;
    Handle_14a8050 first;
    void* data;
    void* count;
    Handle_14a8050 second;
    Storage_14a8050 third;
    unsigned tail;

    Function14a8050();
};
