// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione35f90, Iteme35f90, reserved, value, gap, flags, Itemse35f90, data, count, Tokene35f90, kind, begin, end, Tokense35f90, readValuee35f90, parsee35f90, scalee35f90: GUESS(low)
#pragma once

#include <cstddef>

struct Iteme35f90 {
    unsigned char reserved[60];
    short value;
    unsigned char gap[4];
    unsigned short flags;
};

struct Itemse35f90 {
    Iteme35f90** data;
    std::size_t count;
};

void parsee35f90(float*, const char*, const char*);

struct Tokene35f90 {
    unsigned kind;
    const char* begin;
    const char* end;

    float readValuee35f90() const
    {
        float value = 0.0f;
        parsee35f90(&value, begin, end);
        return value;
    }
};

struct Tokense35f90 {
    Tokene35f90* data;
    std::size_t count;
};

constexpr float scalee35f90 = 20.0f;

void Functione35f90(void*, Itemse35f90* items, const Tokense35f90* tokens);
