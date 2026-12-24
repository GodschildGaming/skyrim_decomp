// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5fa160, Record5fa160, Entry5fa160, Manager5fa160, data, first, second, prefix, gap, tail, index, manager5fa160, Lookup5fa160, Apply5fa160: GUESS(low)
#pragma once

#include <cstdint>

struct Entry5fa160
{
    std::uint64_t data[2];
    ~Entry5fa160();
};

struct Record5fa160
{
    std::uint64_t prefix;
    Entry5fa160 first;
    std::uint64_t gap;
    Entry5fa160 second;
    std::uint64_t tail;

    Record5fa160();
};

struct Manager5fa160
{
    std::uint64_t prefix;
    std::uint64_t index;
};

extern Manager5fa160* manager5fa160;
bool Lookup5fa160(std::uint64_t*, void*, Record5fa160*);
void Apply5fa160(Manager5fa160*, unsigned, Record5fa160*, void*, void*);

void Function5fa160(unsigned id, void* key, void* context, void* output);
