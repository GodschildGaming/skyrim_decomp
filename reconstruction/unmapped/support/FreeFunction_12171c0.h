// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Writer_12171c0, Output_12171c0, reserved, writeId, unknown, writePresence, output, Value_12171c0, Methods_12171c0, getId, write, methods, Holder_12171c0, prefix, value, Function12171c0, holder, writer: GUESS(low)
#pragma once

struct Writer_12171c0;
struct Output_12171c0
{
    void* reserved[4];
    void (*writeId)(Writer_12171c0*, unsigned);
    void* unknown[5];
    void (*writePresence)(Writer_12171c0*, bool);
};

struct Writer_12171c0
{
    Output_12171c0* output;
};

struct Value_12171c0;
struct Methods_12171c0
{
    void* reserved;
    unsigned (*getId)(Value_12171c0*);
    void* unknown;
    void (*write)(Value_12171c0*, Writer_12171c0*);
};

struct Value_12171c0
{
    Methods_12171c0* methods;
};

struct Holder_12171c0
{
    char prefix[16];
    Value_12171c0* value;
};

void Function12171c0(const Holder_12171c0* holder, Writer_12171c0* writer);
