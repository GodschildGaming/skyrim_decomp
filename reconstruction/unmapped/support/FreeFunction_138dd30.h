// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138dd30, Elem138dd30, Base138dd30, Out138dd30, a_out, a_base, a_index, a_tag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem138dd30
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Elem138dd30) == 0x20, "Elem138dd30 size");

struct Base138dd30
{
    Elem138dd30* data00;  // 00
};

struct Out138dd30
{
    Elem138dd30* ptr00;  // 00
    void* tag08;         // 08
};
static_assert(offsetof(Out138dd30, tag08) == 0x8, "tag08 offset");

Out138dd30* Function138dd30(Out138dd30* a_out, const Base138dd30* a_base, std::size_t a_index, void* a_tag);  // compared: 0x138dd30
