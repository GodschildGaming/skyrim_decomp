// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a2170, Info11a2170, a_ctx, a_info, a_outFlag, a_outFirst, a_outSecond: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info11a2170
{
    std::uint8_t unk00[0x08];    // 000
    std::uint32_t flags08;       // 008
    std::uint8_t unk0C[0x108];   // 00C
    std::uint8_t flag114;        // 114
    std::uint8_t unk115[0x03];   // 115
    std::uint64_t first118;      // 118
    std::uint64_t second120;     // 120
};
static_assert(offsetof(Info11a2170, flags08) == 0x08, "flags08 offset");
static_assert(offsetof(Info11a2170, flag114) == 0x114, "flag114 offset");
static_assert(offsetof(Info11a2170, first118) == 0x118, "first118 offset");
static_assert(offsetof(Info11a2170, second120) == 0x120, "second120 offset");

std::uint32_t Function11a2170(const void* a_ctx, const Info11a2170* a_info, std::uint32_t* a_outFlag, std::uint64_t* a_outFirst, std::uint64_t* a_outSecond);  // compared: 0x11a2170
