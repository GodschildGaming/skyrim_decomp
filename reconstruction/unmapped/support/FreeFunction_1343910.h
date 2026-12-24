// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1343910, Request1343910, submit1343910, lastError1343910, record1343910, reserved, reserved1, reserved2, reserved3, reserved4, fail, status, unknown, data, length, capacity, pending, handle, gap, tail: GUESS(low)
#pragma once

#include <intrin.h>
#include <atomic>

struct Request1343910 {
    virtual void reserved() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual void reserved4() = 0;
    virtual void fail(unsigned long long) = 0;
    unsigned long long status;
    char unknown[0x170];
    void* data;
    unsigned long long length;
    std::atomic<unsigned long long> capacity;
    char gap[0x70];
    long pending;
    char tail[0x2f84];
    void* handle;
};

extern "C" __declspec(dllimport) int submit1343910(void*, void*, unsigned, unsigned);
extern "C" __declspec(dllimport) unsigned lastError1343910();
void record1343910(Request1343910*, unsigned);

unsigned long long Function1343910(Request1343910* request);
