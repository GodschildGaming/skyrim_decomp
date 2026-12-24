// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Owner_13d0e60::~Owner_13d0e60, Owner_13d0e60, Base_13d0e60, Buffer_13d0e60, ~Base_13d0e60, ~Buffer_13d0e60, g_context_13d0e60, g_free_13d0e60, data, end, limit, storage, first, gap, second, release_13d0e60: GUESS(low)
#pragma once

extern void* g_context_13d0e60;
extern void (*g_free_13d0e60)(void*);

inline void release_13d0e60(void* data);

struct Buffer_13d0e60
{
    void* data;
    void* end;
    void* limit;

    inline ~Buffer_13d0e60()
    {
        if (data) {
            release_13d0e60(data);
            data = nullptr;
            end = nullptr;
            limit = nullptr;
        }
    }
};

inline void release_13d0e60(void* data)
{
    if (g_context_13d0e60 && g_free_13d0e60)
        g_free_13d0e60(data);
}

struct Base_13d0e60
{
    unsigned char storage[0x768];
    ~Base_13d0e60();
};

struct Owner_13d0e60 : Base_13d0e60
{
    Buffer_13d0e60 first;
    unsigned char gap[0x30];
    Buffer_13d0e60 second;
    ~Owner_13d0e60();
};
