// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator1790e30, Size1790e30, Array1790e30: GUESS(low) STANDIN
// unk00, unk08, Function575e30, a_free, g_array3204da0: GUESS(low)
#pragma once

#include <cstdint>

class Allocator1790e30
{
public:
    ~Allocator1790e30();

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
};

class Size1790e30
{
public:
    ~Size1790e30();

    std::uint32_t unk00;  // 00
};

class Array1790e30 : public Allocator1790e30, public Size1790e30
{
public:
    ~Array1790e30() { Function575e30(true); }

    void Function575e30(bool a_free);
};

extern Array1790e30 g_array3204da0;
