// Source exposure: mixed (the pinned image listing; the executable's run-time type information through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Creator, Creator::Function4db6f0, PathingSource4db6f0, PathingSource4db6f0::unk00, PathingSource4db6f0::unk14, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Pathing_4db760.h"

// The object the flags word is read from.
struct PathingSource4db6f0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(PathingSource4db6f0, unk14) == 0x14, "the word sits at 0x14");

// Placeholder for the unknown creator object the compared function runs on.
class Creator
{
public:
    Pathing* Function4db6f0(const PathingSource4db6f0* a_source);  // compared: 0x4db6f0
};
