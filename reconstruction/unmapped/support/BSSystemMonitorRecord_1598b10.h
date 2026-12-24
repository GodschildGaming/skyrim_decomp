// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Endian: SYMBOLS(tesv-2013-map); the map has members of this name on other classes
// BSSystemMonitorRecord_1598b10, unk00, unk08, unk10: GUESS(low); stands among the byte order functions of the system monitor messages, purpose of the values unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSystemMonitorMessage_1597800.h"

// Guess: a record of three words, each on its own eight-byte step.
class BSSystemMonitorRecord_1598b10
{
public:
    void Endian();

    alignas(8) std::uint32_t unk00;  // 00
    alignas(8) std::uint32_t unk08;  // 08
    alignas(8) std::uint32_t unk10;  // 10
};
static_assert(offsetof(BSSystemMonitorRecord_1598b10, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(BSSystemMonitorRecord_1598b10, unk10) == 0x10, "unk10 offset");
