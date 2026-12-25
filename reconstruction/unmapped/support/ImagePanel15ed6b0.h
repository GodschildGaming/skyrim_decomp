// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the item array is the merged one of StorageSpaceBar.
// SPDX-License-Identifier: CC0-1.0
// ImagePanel15ed6b0: STANDIN GUESS(low); the owner is unknown, it has no table of its own
// image000, image0B8, image170, text228, unk310, items328: GUESS(low)
// UI_image: from skyrim/interface/UI_image_133030.h, labelled there; its table is the one the destructor stores
// UI_Text: from skyrim/interface/UI_Text_132e00.h, labelled there
// BarItemArray: from unmapped/support/StorageSpaceBar_15f3690.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/UI_Text_132e00.h"
#include "../../skyrim/interface/UI_image_133030.h"
#include "StorageSpaceBar_15f3690.h"

// Three images, a text and an array of counted items.
struct ImagePanel15ed6b0
{
    ~ImagePanel15ed6b0();  // compared: 0x15ed6b0

    UI_image      image000;   // 000
    UI_image      image0B8;   // 0B8
    UI_image      image170;   // 170
    UI_Text       text228;    // 228
    std::uint64_t unk310[3];  // 310
    BarItemArray  items328;   // 328
};
static_assert(offsetof(ImagePanel15ed6b0, image0B8) == 0xB8, "image0B8 offset");
static_assert(offsetof(ImagePanel15ed6b0, image170) == 0x170, "image170 offset");
static_assert(offsetof(ImagePanel15ed6b0, text228) == 0x228, "text228 offset");
static_assert(offsetof(ImagePanel15ed6b0, items328) == 0x328, "items328 offset");
static_assert(sizeof(ImagePanel15ed6b0) == 0x340, "ImagePanel15ed6b0 size");
