// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer_12c13a0, data, capacity, size, Callback_12c13a0, first, second, invoke, code, value, buffer, Batch_12c13a0, unknown, callback, context, limit, entries, truncate_12c13a0, missing_12c13a0, Function12c13a0, batch: GUESS(low)
#pragma once

struct Buffer_12c13a0 {
    void* data;
    unsigned long long capacity;
    unsigned size;
};

struct Callback_12c13a0 {
    virtual void first();
    virtual void second();
    virtual void invoke(unsigned* code, void** value, Buffer_12c13a0* buffer);
};

struct Batch_12c13a0 {
    unsigned char unknown[56];
    Callback_12c13a0* callback;
    void* context;
    unsigned long long limit;
    unsigned code;
    void* value;
    unsigned long long* entries;
    unsigned long long capacity;
    unsigned size;
    Buffer_12c13a0 buffer;
};

extern "C" void truncate_12c13a0(Buffer_12c13a0* buffer, unsigned long long limit);
extern "C" [[noreturn]] void missing_12c13a0();

extern "C" void Function12c13a0(Batch_12c13a0* batch);
