// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function422630, Selector422630, Container422630, index20, mode22, data50, count58, data70, count78, data90, count98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Selector422630
{
    std::uint8_t unk00[0x20];
    std::int8_t index20;
    std::uint8_t unk21;
    std::uint8_t mode22;
};
static_assert(offsetof(Selector422630, index20) == 0x20, "Selector422630::index20 offset");
static_assert(offsetof(Selector422630, mode22) == 0x22, "Selector422630::mode22 offset");

struct Container422630
{
    std::uint8_t unk00[0x50];
    const float* data50;
    std::uint32_t count58;
    std::uint8_t unk5C[0x14];
    const float* data70;
    std::uint32_t count78;
    std::uint8_t unk7C[0x14];
    const float* data90;
    std::uint32_t count98;
};
static_assert(offsetof(Container422630, data50) == 0x50, "Container422630::data50 offset");
static_assert(offsetof(Container422630, count58) == 0x58, "Container422630::count58 offset");
static_assert(offsetof(Container422630, data70) == 0x70, "Container422630::data70 offset");
static_assert(offsetof(Container422630, count78) == 0x78, "Container422630::count78 offset");
static_assert(offsetof(Container422630, data90) == 0x90, "Container422630::data90 offset");
static_assert(offsetof(Container422630, count98) == 0x98, "Container422630::count98 offset");

float Function422630(const Selector422630* a_sel, const Container422630* a_container);
