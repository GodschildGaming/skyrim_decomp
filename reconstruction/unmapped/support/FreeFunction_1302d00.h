// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1302d00, RefPair1302d00, CtrlBlock1302d00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CtrlBlock1302d00
{
    std::uint8_t unk00[0x08];  // 0x00
    long refCount08;           // 0x08
};
static_assert(offsetof(CtrlBlock1302d00, refCount08) == 0x08, "refCount08 offset");

struct RefPair1302d00
{
    void* ptr00;               // 0x00
    CtrlBlock1302d00* ctrl08;  // 0x08
};
static_assert(offsetof(RefPair1302d00, ctrl08) == 0x08, "ctrl08 offset");

RefPair1302d00* Function1302d00(RefPair1302d00* a_dst, const RefPair1302d00* a_src);  // compared: 0x1302d00
