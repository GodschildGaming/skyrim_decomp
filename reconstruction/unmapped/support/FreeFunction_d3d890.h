// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3d890, Recordd3d890, field00, ptr, extra, count, mode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Recordd3d890 {
    std::uint32_t field00;
    std::uint32_t unk04;
    void* ptr;
    void* extra;
    std::uint32_t count;
    std::uint32_t unk1C;
    std::uint32_t mode;
};
static_assert(offsetof(Recordd3d890, field00) == 0x00, "offset");
static_assert(offsetof(Recordd3d890, ptr) == 0x08, "offset");
static_assert(offsetof(Recordd3d890, extra) == 0x10, "offset");
static_assert(offsetof(Recordd3d890, count) == 0x18, "offset");
static_assert(offsetof(Recordd3d890, mode) == 0x20, "offset");

Recordd3d890* Functiond3d890(Recordd3d890* record, void* ptr, std::uint32_t mode);  // compared: 0xd3d890
