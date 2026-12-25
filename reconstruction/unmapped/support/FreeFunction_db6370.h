// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb6370, Objdb6370, g_falseStrdb6370, g_trueStrdb6370, flag48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_falseStrdb6370[];
extern const char g_trueStrdb6370[];

struct Objdb6370
{
    std::uint8_t unk00[0x48];
    bool flag48;
};
static_assert(offsetof(Objdb6370, flag48) == 0x48, "Objdb6370::flag48 offset");

const char* Functiondb6370(const Objdb6370* a_obj);
