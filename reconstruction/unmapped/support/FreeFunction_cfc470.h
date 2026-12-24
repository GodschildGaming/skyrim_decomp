// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfc470, Mapping_cfc470, source, replacement, g_pages_cfc470, g_map_cfc470: GUESS(low)
#pragma once

#include <cstdint>

struct Mapping_cfc470 {
    std::uint16_t source;
    std::uint16_t replacement;
};

extern const std::uint16_t g_pages_cfc470[];
extern const Mapping_cfc470 g_map_cfc470[];

std::uint16_t Functioncfc470(std::uint16_t code);
