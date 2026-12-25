// Source exposure: mixed (the pinned image listing; community declarations through bscore/BSTArray.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj101bc90, unk00, first, second: GUESS(low); the element types are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

// Two scratch arrays behind sixteen bytes the destructor does not touch.
class Obj101bc90
{
public:
    ~Obj101bc90();  // compared: 0x101bc90

    std::uint8_t        unk00[0x10];  // 00
    BSScrapArray<void*> first;        // 10
    BSScrapArray<void*> second;       // 30
};
static_assert(offsetof(Obj101bc90, first) == 0x10, "Obj101bc90::first offset");
static_assert(offsetof(Obj101bc90, second) == 0x30, "Obj101bc90::second offset");
