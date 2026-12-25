// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1608810, String1608810, inlineText1608810, heap1608810, length1608810, capacity1608810, data1608810, Record1608810, prefix1608810, text1608810, context1608810, cached1608810, active1608810, Compare1608810, Release1608810, Assign1608810, Update1608810: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct String1608810
{
    union {
        char inlineText1608810[16];
        char* heap1608810;
    };
    std::size_t length1608810;
    std::size_t capacity1608810;

    const char* data1608810() const { return capacity1608810 < 16 ? inlineText1608810 : heap1608810; }
};

struct Record1608810
{
    unsigned char prefix1608810[88];
    String1608810 text1608810;
    unsigned char context1608810[96];
    void* cached1608810;
    bool active1608810;
};

extern "C" int Compare1608810(const char*, const char*, std::size_t);
extern "C" void Release1608810(void*);
extern "C" String1608810* Assign1608810(String1608810*, const char*, std::size_t);
extern "C" void Update1608810(String1608810*, void*);

void Function1608810(Record1608810* record, const String1608810& value);
