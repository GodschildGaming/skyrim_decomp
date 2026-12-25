// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator17a9640, Size17a9640, Array17a9640, Part3eb2c0, Part9727f0, Owner17a9640: GUESS(low) STANDIN
// unk00, unk08, Function973680, a_free, unk18, unk30, g_owner32584a0: GUESS(low)
#pragma once

#include <cstdint>

class Allocator17a9640
{
public:
    ~Allocator17a9640();

    void* unk00;          // 00
    std::uint32_t unk08;  // 08
};

class Size17a9640
{
public:
    ~Size17a9640();

    std::uint32_t unk00;  // 00
};

class Array17a9640 : public Allocator17a9640, public Size17a9640
{
public:
    ~Array17a9640() { Function973680(true); }

    void Function973680(bool a_free);
};

class Part3eb2c0
{
public:
    ~Part3eb2c0();

    std::uint64_t unk00[3];  // 00
};

class Part9727f0
{
public:
    ~Part9727f0();

    std::uint64_t unk00[3];  // 00
};

struct Owner17a9640
{
    Part3eb2c0 unk00;    // 00
    Part9727f0 unk18;    // 18
    Array17a9640 unk30;  // 30
};

extern Owner17a9640 g_owner32584a0;
