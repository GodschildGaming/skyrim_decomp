// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12883d0, Entry12883d0, Text12883d0, Range12883d0, data, length, capacity, begin, end, limit, name, first, second, setText12883d0, emptyText12883d0, moveRange12883d0: GUESS(low)
#pragma once

struct Text12883d0 {
    char* data;
    unsigned short length;
    unsigned short capacity;
};

struct Range12883d0 {
    void* begin;
    void* end;
    void* limit;
};

struct Entry12883d0 {
    Text12883d0 name;
    Range12883d0 first;
    Range12883d0 second;
};

extern "C" bool setText12883d0(Text12883d0*, const char*, unsigned);
extern "C" const char emptyText12883d0[];

static inline void moveRange12883d0(Range12883d0& dest, Range12883d0& source)
{
    dest.begin = nullptr;
    dest.end = nullptr;
    dest.limit = nullptr;
    dest.begin = source.begin;
    dest.end = source.end;
    dest.limit = source.limit;
    source.begin = nullptr;
    source.end = nullptr;
    source.limit = nullptr;
}

void Function12883d0(void*, Entry12883d0* dest, Entry12883d0* source);
