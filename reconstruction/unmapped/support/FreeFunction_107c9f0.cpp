// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x107c9f0 Function107c9f0
// Adapted bodies: none.
#include "FreeFunction_107c9f0.h"

// Unpacks a 24-bit palette entry indexed modulo 128 into normalized floating-point RGB channels.
void Function107c9f0(const Palette_107c9f0* a_palette, std::uint32_t a_index, ColorRGB_107c9f0* a_out)
{
    constexpr float kInv255 = 1.0f / 255.0f;
    std::uint32_t packed = a_palette->entries5E0[a_index & 0x7Fu];
    a_out->r = static_cast<float>(packed & 0xFFu) * kInv255;
    a_out->g = static_cast<float>((packed >> 8u) & 0xFFu) * kInv255;
    a_out->b = static_cast<float>((packed >> 16u) & 0xFFu) * kInv255;
}
