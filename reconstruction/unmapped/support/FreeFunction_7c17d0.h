// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c17d0, Point7c17d0, Point7c17d0::operator=, x7c17d0, y7c17d0, z7c17d0, Source7c17d0, prefix7c17d0, position7c17d0, Entry7c17d0, first7c17d0, second7c17d0, kind7c17d0, timestamp7c17d0, weight7c17d0, start7c17d0, end7c17d0, started7c17d0, enabled7c17d0, tail7c17d0, Array7c17d0, data7c17d0, capacity7c17d0, count7c17d0, Owner7c17d0, entries7c17d0, Grow7c17d0, emptyId7c17d0, clockSource7c17d0, Refresh7c17d0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Point7c17d0
{
    float x7c17d0, y7c17d0, z7c17d0;

    Point7c17d0& operator=(const Point7c17d0& other)
    {
        x7c17d0 = other.x7c17d0;
        y7c17d0 = other.y7c17d0;
        z7c17d0 = other.z7c17d0;
        return *this;
    }
};

struct Source7c17d0
{
    unsigned char prefix7c17d0[84];
    Point7c17d0 position7c17d0;
};

struct Entry7c17d0
{
    unsigned first7c17d0, second7c17d0, kind7c17d0;
    std::uint64_t timestamp7c17d0;
    float weight7c17d0;
    Point7c17d0 start7c17d0, end7c17d0;
    bool started7c17d0, enabled7c17d0;
    unsigned char tail7c17d0[10];
};

struct Array7c17d0
{
    Entry7c17d0* data7c17d0;
    std::size_t capacity7c17d0;
    unsigned count7c17d0;
};

struct Owner7c17d0
{
    unsigned char prefix7c17d0[256];
    Array7c17d0 entries7c17d0;
};

extern "C" {
    void Grow7c17d0(Array7c17d0*, unsigned);
    extern unsigned emptyId7c17d0;
    extern unsigned (*clockSource7c17d0)();
    extern const float weight7c17d0;
    void Refresh7c17d0(Owner7c17d0*);
}

void Function7c17d0(Owner7c17d0* owner, const Source7c17d0* source);
