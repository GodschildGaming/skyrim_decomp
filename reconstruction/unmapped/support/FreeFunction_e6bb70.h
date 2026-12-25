// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6bb70, Image_e6bb70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Image_e6bb70
{
    std::int32_t format00;   // 00
    std::uint32_t width04;   // 04
    std::uint32_t height08;  // 08
    std::uint32_t pitch0C;   // 0C
    std::uint8_t* data10;    // 10
};
static_assert(offsetof(Image_e6bb70, width04) == 0x04, "Image_e6bb70::width04 offset");
static_assert(offsetof(Image_e6bb70, height08) == 0x08, "Image_e6bb70::height08 offset");
static_assert(offsetof(Image_e6bb70, pitch0C) == 0x0C, "Image_e6bb70::pitch0C offset");
static_assert(offsetof(Image_e6bb70, data10) == 0x10, "Image_e6bb70::data10 offset");

void Functione6bb70(Image_e6bb70* a_img, std::uint32_t a_x, std::uint32_t a_y, std::uint8_t a_val);  // compared: 0xe6bb70
