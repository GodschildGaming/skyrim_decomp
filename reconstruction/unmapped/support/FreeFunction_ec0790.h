// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// File_ec0790, Operation_ec0790, Completion_ec0790, Complete_ec0790, g_thread_ec0790, g_submit_ec0790, g_error_ec0790, Translate_ec0790, Functionec0790: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct File_ec0790 {
    int flags;
    void* handle;
};

struct Operation_ec0790 {
    void* owner;
    int status;
    unsigned thread;
    std::uint64_t internal[2];
    unsigned offsetLow;
    unsigned offsetHigh;
    Operation_ec0790* request;
};

using Completion_ec0790 = void (*)(unsigned, unsigned, void*);
void Complete_ec0790(unsigned, unsigned, void*);
extern unsigned (*g_thread_ec0790)();
extern int (*g_submit_ec0790)(void*, void*, unsigned, void*, Completion_ec0790);
extern unsigned (*g_error_ec0790)();
int Translate_ec0790(unsigned);

int Functionec0790(File_ec0790* file, void* buffer, std::size_t size, std::uint64_t offset, Operation_ec0790* op);
