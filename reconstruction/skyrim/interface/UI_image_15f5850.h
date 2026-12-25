// Source exposure: binary-analysis (the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// UI_image, UI_image2: STANDIN EXE_RTTI; the layouts are partial, with only the members the compared code uses
// UI_imageUvRect: STANDIN GUESS(low)
// UI_image::Function15f5850, UI_image2::Function1609d40, unk00, uvRect: GUESS(low)
// UI_imageUvRect::Set, a_left, a_top, a_right, a_bottom, left, top, right, bottom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the texture an image element shows, in fractions of the texture size.
struct UI_imageUvRect
{
    // Sets all four sides.
    void Set(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(UI_imageUvRect) == 0x10, "UI_imageUvRect size");

// A partial view of the image element class UI_image.
class UI_image
{
public:
    void Function15f5850();  // compared: 0x15f5850

    std::uint8_t   unk00[0x8C];  // 00
    UI_imageUvRect uvRect;       // 8C
};
static_assert(offsetof(UI_image, uvRect) == 0x8C, "UI_image::uvRect offset");

// A partial view of the image element class UI_image2.
class UI_image2
{
public:
    void Function1609d40();  // compared: 0x1609d40

    std::uint8_t   unk00[0x8C];  // 00
    UI_imageUvRect uvRect;       // 8C
};
static_assert(offsetof(UI_image2, uvRect) == 0x8C, "UI_image2::uvRect offset");
