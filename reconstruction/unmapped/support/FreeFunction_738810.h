// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyBlock738810, Block738810, values, a_target, a_source: GUESS(low)
#pragma once

#include <cstdint>

struct Block738810
{
    std::uint32_t values[12];  // 00
};
static_assert(sizeof(Block738810) == 0x30, "the bytes the function copies");

void CopyBlock738810(Block738810* a_target, const Block738810* a_source);  // compared: 0x738810
