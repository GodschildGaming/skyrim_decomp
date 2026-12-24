// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6160b0, Base6160b0, Buffer6160b0, Request6160b0, table, data, owner, count, link, clear6160b0, buffer, storage, requestTable6160b0, release6160b0, dispatch6160b0: GUESS(low)
#pragma once

#include <cstdint>

struct Base6160b0 {
    const void* table;
    void* data;
    void* owner;
    unsigned count;
    void* link;

    Base6160b0();
    ~Base6160b0();
};

struct Buffer6160b0 {
    std::uint64_t storage[5];
    Buffer6160b0();
};

extern "C" const void* requestTable6160b0[];
void release6160b0(void* owner, void* data);

struct Request6160b0 : Base6160b0 {
    Buffer6160b0 buffer;

    Request6160b0()
    {
        table = requestTable6160b0;
    }

    void clear6160b0()
    {
        if (data) {
            release6160b0(owner, data);
            data = nullptr;
            owner = nullptr;
            count = 0;
        }
        link = nullptr;
    }
};

bool dispatch6160b0(void*, void*, Request6160b0*);

bool Function6160b0(void* context, void* input);
