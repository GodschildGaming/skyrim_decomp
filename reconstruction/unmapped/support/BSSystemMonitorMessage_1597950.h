// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Endian: SYMBOLS(tesv-2013-map); the map has members of this name on other classes
// BSSystemMonitorMessage_1597950, kind, size, count: GUESS(low); a system monitor message by its neighbours, field names as in BSSystemMonitorMessageTargetInfo_1597870.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSystemMonitorMessage_1597800.h"

// Guess: the message whose constructor stands at 0x1597930; that one fills exactly these three words.
class BSSystemMonitorMessage_1597950
{
public:
    void Endian();

    std::uint32_t kind;   // 00
    std::uint32_t size;   // 04
    std::uint32_t count;  // 08
};
static_assert(offsetof(BSSystemMonitorMessage_1597950, size) == 0x04, "size offset");
static_assert(offsetof(BSSystemMonitorMessage_1597950, count) == 0x08, "count offset");
