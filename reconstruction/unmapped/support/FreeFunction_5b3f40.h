// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5b3f40, Value5b3f40, Release5b3f40, Read5b3f40, Find5b3f40, Enable5b3f40, Update5b3f40, g_name5b3f40, g_store5b3f40, owner, flags, data, indirect, IsOwned5b3f40: GUESS(low)
#pragma once

#include <cstdint>

struct Value5b3f40;
void Release5b3f40(void*, Value5b3f40*, void*);

struct Value5b3f40 {
    void* owner = nullptr;
    unsigned flags = 0;
    bool IsOwned5b3f40() const
    {
        return (flags & 64) != 0;
    }
    union {
        void* data;
        void** indirect;
    };

    ~Value5b3f40()
    {
        if (IsOwned5b3f40())
            Release5b3f40(owner, this, indirect);
    }
};

extern const char g_name5b3f40[];
extern void* g_store5b3f40;
void Read5b3f40(void*, void*, const char*, Value5b3f40*, bool);
void* Find5b3f40(void*, void*);
void Enable5b3f40(void*, bool);
void Update5b3f40(bool);

void Function5b3f40(const Value5b3f40* input);
