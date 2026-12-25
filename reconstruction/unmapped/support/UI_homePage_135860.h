// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_homePage: EXE_RTTI; the class whose first table slot holds the function
// UI_homePage_135860: STANDIN EXE_RTTI; the merged UI_homePage has members with plain destructors and no declared destructor of its own
// unk50, member98, unkB0, entries, unkF8: GUESS(low)
#pragma once

#include "../../bscore/BSTArray.h"
#include "UI_homePage_15ffe00.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// The same class as UI_homePage, with the members that its destructor releases.
class UI_homePage_135860 : public UI_homePageBase
{
public:
    UI_homePage_135860();  // emission helper, not compared
    // Releases the array, the vector and the page itself.
    ~UI_homePage_135860() override = default;  // compared: 0x135860, the deleting destructor

    std::uint8_t unk50[0x48];             // 50
    std::vector<std::uint32_t> member98;  // 98
    std::uint8_t unkB0[0x30];             // B0
    BSTArray<void*> entries;              // E0
    std::uint8_t unkF8[0x10];             // F8
};
static_assert(offsetof(UI_homePage_135860, member98) == 0x98, "the vector of four-byte elements");
static_assert(offsetof(UI_homePage_135860, entries) == 0xE0, "the engine array");
static_assert(sizeof(UI_homePage_135860) == 0x108, "size of the freed block");
