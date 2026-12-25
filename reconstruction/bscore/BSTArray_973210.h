// Source exposure: mixed (the pinned image listing; a CrashLogger PDB layout; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceMenuSlider, its members: CRASHLOGGER_PDB(59818@2026.10.24); callback is a block of bytes there
// unk12C, unk134: GUESS(low)
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstddef>

#include <cstdint>

// One slider of the race menu. The compared function is called by RaceSexMenu::LoadSliders at 0x96d6d0, which fills the members.
struct RaceMenuSlider
{
    float         min;            // 000
    float         max;            // 004
    float         value;          // 008
    float         interval;       // 00C
    std::uint32_t filterFlag;     // 010
    std::uint32_t type;           // 014
    const char*   name;           // 018
    char          callback[260];  // 020, a text that is copied in with this limit
    std::uint32_t index;          // 124
    std::uint32_t id;             // 128
    std::uint32_t unk12C;         // 12C
    float         currentValue;   // 130
    bool          unk134;         // 134
};
static_assert(offsetof(RaceMenuSlider, index) == 0x124, "RaceMenuSlider::index offset");
static_assert(offsetof(RaceMenuSlider, currentValue) == 0x130, "RaceMenuSlider::currentValue offset");
static_assert(sizeof(RaceMenuSlider) == 0x138, "the step between two elements");
