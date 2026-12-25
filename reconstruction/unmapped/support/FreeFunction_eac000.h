// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneac000, StateEac000, unk00, q6C, q74, q7C, q84, d8C, unk90, w92: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StateEac000 {
    std::uint8_t unk00[0x6C];
    std::uint32_t d6C;
    std::uint32_t d70;
    std::uint32_t d74;
    std::uint32_t d78;
    std::uint32_t d7C;
    std::uint32_t d80;
    std::uint32_t d84;
    std::uint32_t d88;
    std::uint32_t d8C;
    std::uint8_t unk90[0x02];
    std::uint16_t w92;
};
static_assert(offsetof(StateEac000, d6C) == 0x6C, "StateEac000::d6C offset");
static_assert(offsetof(StateEac000, d8C) == 0x8C, "StateEac000::d8C offset");
static_assert(offsetof(StateEac000, w92) == 0x92, "StateEac000::w92 offset");

void Functioneac000(StateEac000* a_self);  // compared: 0xeac000
