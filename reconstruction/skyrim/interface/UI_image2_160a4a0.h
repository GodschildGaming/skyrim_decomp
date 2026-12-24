// Source exposure: binary-analysis (the pinned image listing; run-time type information through the included header).
// Code origin: adapted from its twin 0x15f5dd0 (reconstruction/skyrim/interface/UI_image_15f5dd0.cpp); the owner from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_image2: EXE_RTTI; declared in the included header
// UI_image2_160a4a0, UI_image2_160a4a0::Function160a4a0, unk1C, source: GUESS(low) STANDIN; the owner is a guess from the neighbouring functions of UI_image2, and the type of source from its likeness to UI_image
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_image2_1609d70.h"
#include "UI_image_15f5aa0.h"

// The merged UI_image2 of 0x1609d70 ends with the rectangle; this view goes on to the image source.
class UI_image2_160a4a0 : public UI_image2
{
public:
    float Function160a4a0() const;  // compared: 0x160a4a0

    std::uint8_t unk1C[0x94];  // 1C
    UI_imageSource* source;    // B0
};
static_assert(offsetof(UI_image2_160a4a0, source) == 0xB0, "UI_image2_160a4a0::source offset");
