// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1050820, Arg1050820, g_handlers1050820, FnDispatch1050820: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arg1050820 {
    std::uint8_t unk00[0xC];
    std::int32_t index0C;
};
static_assert(offsetof(Arg1050820, index0C) == 0xC, "");

extern void* const g_handlers1050820[];  // data: 0x20d16b0

void FnDispatch1050820(void* a_ctx, const Arg1050820* a_arg, void* a_handler);

void Function1050820(void* a_ctx, const Arg1050820* a_arg);  // compared: 0x1050820
