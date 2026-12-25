// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function102fd70, Image_102fd70, CopyScanline_102fd70, width00, height08, format10, rowPitch18, pixels28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Image_102fd70 {
    std::size_t width00;
    std::size_t height08;
    std::uint32_t format10;
    std::size_t rowPitch18;
    std::uint8_t unk20[0x8];
    std::uint8_t* pixels28;
};

static_assert(offsetof(Image_102fd70, width00) == 0x00, "");
static_assert(offsetof(Image_102fd70, height08) == 0x08, "");
static_assert(offsetof(Image_102fd70, format10) == 0x10, "");
static_assert(offsetof(Image_102fd70, rowPitch18) == 0x18, "");
static_assert(offsetof(Image_102fd70, pixels28) == 0x28, "");

bool CopyScanline_102fd70(std::uint8_t* a_dst, std::size_t a_dstPitch, std::uint32_t a_format, const std::uint8_t* a_src, std::size_t a_width);

std::int32_t Function102fd70(const Image_102fd70* a_src, const Image_102fd70* a_dst);
