// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function107c9f0, Palette_107c9f0, ColorRGB_107c9f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Palette_107c9f0
{
    std::uint8_t unk00[0x5E0];
    std::uint32_t entries5E0[128];
};
static_assert(offsetof(Palette_107c9f0, entries5E0) == 0x5E0, "Palette_107c9f0::entries5E0 offset");

struct ColorRGB_107c9f0
{
    float r;
    float g;
    float b;
};
static_assert(offsetof(ColorRGB_107c9f0, r) == 0x00, "ColorRGB_107c9f0::r offset");
static_assert(offsetof(ColorRGB_107c9f0, g) == 0x04, "ColorRGB_107c9f0::g offset");
static_assert(offsetof(ColorRGB_107c9f0, b) == 0x08, "ColorRGB_107c9f0::b offset");

void Function107c9f0(const Palette_107c9f0* a_palette, std::uint32_t a_index, ColorRGB_107c9f0* a_out);  // compared: 0x107c9f0
