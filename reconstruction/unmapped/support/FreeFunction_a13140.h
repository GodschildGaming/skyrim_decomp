// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona13140, Value_a13140, refs_a13140, data_a13140, Holder_a13140, value_a13140, Source_a13140, Table_a13140, reserved_a13140, query_a13140, table_a13140, Result_a13140, bits_a13140, tag_a13140, pointer_a13140: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstring>

struct Value_a13140
{
    long refs_a13140;
    unsigned char data_a13140[52];
    ~Value_a13140();
};

struct Holder_a13140
{
    Value_a13140* value_a13140;
    ~Holder_a13140()
    {
        auto* value = value_a13140;
// Release the last owned reference.
        if (value && _InterlockedExchangeAdd(&value->refs_a13140, -1) == 1)
            delete value;
    }
};

struct Source_a13140;
struct Table_a13140
{
    void* reserved_a13140[10];
    bool (*query_a13140)(Source_a13140*, unsigned, Value_a13140**);
};
struct Source_a13140
{
    Table_a13140* table_a13140;
};

struct Result_a13140
{
    union
    {
        unsigned long long bits_a13140;
        unsigned tag_a13140;
        Value_a13140* pointer_a13140;
    };
    Result_a13140(const Result_a13140& other)
    {
        std::memcpy(this, &other, sizeof(other));
    }
    explicit Result_a13140(Value_a13140* value) : bits_a13140(0)
    {
        if (value)
            pointer_a13140 = value;
        else
            tag_a13140 = 1;
    }
};

Result_a13140 Functiona13140(Source_a13140* source);  // compared: 0xa13140
