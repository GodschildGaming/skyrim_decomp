// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondf5fc0, Source_df5fc0, Heap_df5fc0, Log_df5fc0, reserved, reserved0, reserved1, reserved2, reserved3, reserved4, reserved5, reserved6, reserved7, reserved8, reserved9, lookup, reserveStorage, prefix, channel, message_df5fc0, report_df5fc0, fallback_df5fc0, create_df5fc0, release_df5fc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Source_df5fc0 {
    virtual void reserved() = 0;
    virtual void* lookup(const char*) = 0;
};

struct Heap_df5fc0 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual void reserved4() = 0;
    virtual void reserved5() = 0;
    virtual void reserved6() = 0;
    virtual void reserved7() = 0;
    virtual void reserved8() = 0;
    virtual void reserved9() = 0;
    virtual void* reserveStorage(std::size_t, unsigned) = 0;
};

struct Log_df5fc0 {
    char prefix[24];
    void* channel;
};

extern "C" {
    extern const char message_df5fc0[];
    void report_df5fc0(void**, const char*, ...);
    void* fallback_df5fc0();
    void* create_df5fc0(void*, void*, unsigned);
    void release_df5fc0(void*);
}

void* Functiondf5fc0(const char* name, Source_df5fc0* source, Log_df5fc0* log, Heap_df5fc0* heap);
