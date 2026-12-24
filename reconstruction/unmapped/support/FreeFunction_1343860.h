// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1343860, Window1343860, Owner1343860, Ops1343860, ops, unused, style1343860, prefix, owner, unknown, handle, reserved, ready, create1343860, callback1343860, configure1343860, failure1343860: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct Owner1343860;
struct Ops1343860 {
    void* unused[10];
    unsigned (*style1343860)(Owner1343860*);
};

struct Owner1343860 {
    Ops1343860* ops;
};

struct Window1343860 {
    unsigned char prefix[0x168];
    Owner1343860* owner;
    unsigned char unknown[0x3020];
    void* handle;
    unsigned char reserved[9];
    char ready;
};

void callback1343860();
std::size_t create1343860(Owner1343860*, void*, decltype(&callback1343860), void*, void**);
extern int (*configure1343860)(void*, void*, int, int, int, unsigned, Window1343860*);
std::size_t failure1343860();

std::size_t Function1343860(Window1343860* window, void* context);
