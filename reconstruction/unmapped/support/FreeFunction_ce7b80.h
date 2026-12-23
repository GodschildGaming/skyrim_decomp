// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce7b80, g_emptyce7b80, g_initialce7b80, Textce7b80, datace7b80, sizece7b80, capacityce7b80, Setce7b80, Itemce7b80, idce7b80, textce7b80: GUESS(low)
#pragma once

#include <cstdint>

#include <new>

extern "C" const char g_emptyce7b80[];
extern "C" const char g_initialce7b80[];

struct Textce7b80 {
    char* datace7b80;
    std::uint32_t sizece7b80;
    std::uint32_t capacityce7b80;
    Textce7b80(const char*, unsigned);
    ~Textce7b80();
    bool Setce7b80(const char*, unsigned);
};
struct Itemce7b80 {
    int idce7b80;
    Textce7b80 textce7b80;
};

void Functionce7b80(Itemce7b80* storage, int id, Textce7b80 source);
