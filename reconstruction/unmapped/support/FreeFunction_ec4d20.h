// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec4d20, Functioneb99d0, StreamBufec4d20, capacity20, filled24, cursor28, data30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StreamBufec4d20
{
    std::uint8_t unk00[0x20];
    std::uint32_t capacity20;
    std::uint32_t filled24;
    std::uint32_t cursor28;
    std::uint8_t unk2C[0x04];
    std::uint8_t* data30;
};
static_assert(offsetof(StreamBufec4d20, capacity20) == 0x20, "StreamBufec4d20::capacity20 offset");
static_assert(offsetof(StreamBufec4d20, filled24) == 0x24, "StreamBufec4d20::filled24 offset");
static_assert(offsetof(StreamBufec4d20, cursor28) == 0x28, "StreamBufec4d20::cursor28 offset");
static_assert(offsetof(StreamBufec4d20, data30) == 0x30, "StreamBufec4d20::data30 offset");

std::uint32_t Functioneb99d0(StreamBufec4d20* a_buf, std::uint8_t* a_dst, std::uint32_t a_size, std::uint32_t a_offset);
std::uint32_t Functionec4d20(StreamBufec4d20* a_buf, std::uint8_t* a_dst, std::uint32_t a_size);
