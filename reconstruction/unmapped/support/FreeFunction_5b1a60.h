// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Request5b1a60, source5b1a60, flags5b1a60, context5b1a60, Result5b1a60, Release5b1a60, owner5b1a60, data5b1a60, key5b1a60, manager5b1a60, Query5b1a60, Dispatch5b1a60, Function5b1a60, IsOwned5b1a60: GUESS(low)
#pragma once

struct Request5b1a60 {
    void* source5b1a60;
    unsigned flags5b1a60;
    void* context5b1a60;
};

struct Result5b1a60;
void Release5b1a60(void*, Result5b1a60*, void*);
struct Result5b1a60 {
    void* owner5b1a60 = nullptr;
    unsigned flags5b1a60 = 0;
    bool IsOwned5b1a60() const
    {
        return (flags5b1a60 >> 6) & 1;
    }

    void* data5b1a60;

    ~Result5b1a60()
    {
        if (IsOwned5b1a60())
            Release5b1a60(owner5b1a60, this, data5b1a60);
    }
};
extern const char key5b1a60[];
extern void* manager5b1a60;
bool Query5b1a60(void*, void*, const char*, Result5b1a60*, bool);
void Dispatch5b1a60(void*, unsigned, void*, unsigned);

void Function5b1a60(Request5b1a60* request);
