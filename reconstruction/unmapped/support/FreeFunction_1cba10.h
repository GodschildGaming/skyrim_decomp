// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Master_1cba10, File_1cba10, g_counter_332dedc, ResolveMasters_1cbaf0, Function1cba10, unk00, flags438, count460, unk464, masters468: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Master_1cba10
{
    std::uint8_t unk00[0x438];
    std::uint8_t flags438;
};
static_assert(offsetof(Master_1cba10, flags438) == 0x438, "Master_1cba10::flags438");

struct File_1cba10
{
    std::uint8_t    unk00[0x460];
    std::int32_t    count460;
    std::uint32_t   unk464;
    Master_1cba10** masters468;
};
static_assert(offsetof(File_1cba10, count460) == 0x460, "File_1cba10::count460");
static_assert(offsetof(File_1cba10, masters468) == 0x468, "File_1cba10::masters468");

extern long g_counter_332dedc;

bool ResolveMasters_1cbaf0(File_1cba10* a_self, void* a_arg1, std::uint8_t a_flag);  // callee: 0x1cbaf0

bool Function1cba10(File_1cba10* a_self, void* a_arg1);  // compared: 0x1cba10
