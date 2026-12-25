// Source exposure: binary-analysis (the pinned image listing; run-time type names of neighbouring code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_image, UI_image2: EXE_RTTI GUESS(low); the names are in the run-time type information, that these functions belong to them is a guess
// ImageTexture, CropToFill, left, top, right, bottom, textureLeft, textureTop, textureRight, textureBottom, texture: GUESS(low) STANDIN
// width, height, unk00, unk1C, unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ImageTexture
{
    std::uint64_t unk00;  // 00
    float width;          // 08
    float height;         // 0C
};

class UI_image
{
public:
    void CropToFill();

    std::uint32_t unk00[3];     // 00
    float left;                 // 0C
    float top;                  // 10
    float right;                // 14
    float bottom;               // 18
    std::uint32_t unk1C[28];    // 1C
    float textureLeft;          // 8C
    float textureTop;           // 90
    float textureRight;         // 94
    float textureBottom;        // 98
    std::uint32_t unk9C[5];     // 9C
    const ImageTexture* texture;  // B0
};
static_assert(offsetof(UI_image, textureLeft) == 0x8C, "layout");
static_assert(offsetof(UI_image, texture) == 0xB0, "layout");

class UI_image2
{
public:
    void CropToFill();

    std::uint32_t unk00[3];     // 00
    float left;                 // 0C
    float top;                  // 10
    float right;                // 14
    float bottom;               // 18
    std::uint32_t unk1C[28];    // 1C
    float textureLeft;          // 8C
    float textureTop;           // 90
    float textureRight;         // 94
    float textureBottom;        // 98
    std::uint32_t unk9C[5];     // 9C
    const ImageTexture* texture;  // B0
};
static_assert(offsetof(UI_image2, textureLeft) == 0x8C, "layout");
static_assert(offsetof(UI_image2, texture) == 0xB0, "layout");
