// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ConfigObj_125d4d0, Function125d4d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ConfigObj_125d4d0
{
    std::uint8_t unk00[0x130];
    std::uint32_t level130;
};

static_assert(offsetof(ConfigObj_125d4d0, level130) == 0x130, "layout");

void Function125d4d0(ConfigObj_125d4d0* a_obj, std::uint64_t a_code);
