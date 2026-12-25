// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Owner_1083970, prefix, lock, Source_1083970, Methods_1083970, slots, getOwner, Data_1083970, first, second, methods, unknown, data, Output_1083970, Update_1083970, source, output, fallback_1083970, Acquire_1083970, Release_1083970, Guard_1083970, owner, value, Function1083970: GUESS(low)
#pragma once

#include <intrin.h>

struct Owner_1083970
{
    char prefix[0x430];
    void* lock;
};

struct Source_1083970;
struct Methods_1083970
{
    void* slots[40];
    Owner_1083970* (*getOwner)(Source_1083970*);
};

struct Data_1083970
{
    char prefix[0xf0];
    float first[4];
    float second[4];
};

struct Source_1083970
{
    Methods_1083970* methods;
    void* unknown;
    Data_1083970* data;
};

struct Output_1083970
{
    char prefix[0x30];
    float first[4];
    float second[4];
};

void Update_1083970(Source_1083970* source, Output_1083970* output);
extern "C" const __m128 fallback_1083970;

void Acquire_1083970(void* lock);
void Release_1083970(void* lock);

struct Guard_1083970
{
    Owner_1083970* owner;

    inline Guard_1083970(Owner_1083970* value) : owner(value)
    {
        if (owner && owner->lock)
            Acquire_1083970(owner->lock);
    }

    inline ~Guard_1083970()
    {
        if (owner && owner->lock)
            Release_1083970(owner->lock);
    }
};

void Function1083970(Source_1083970* source, Output_1083970* output);
