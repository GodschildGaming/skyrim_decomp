// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156c680, String156c680, headerFor156c680, Header156c680, data, reserved, references, capacity, duplicate156c680, release156c680, length156c680: GUESS(low)
#pragma once

#include <intrin.h>

struct Header156c680 {
    unsigned long long reserved;
    long long references;
    unsigned long long capacity;
};

struct String156c680 {
    char* data;
};

extern "C" char* duplicate156c680(char*);
extern "C" void release156c680(Header156c680*);
extern "C" unsigned length156c680(String156c680*);

extern "C" void Function156c680(String156c680* string);
