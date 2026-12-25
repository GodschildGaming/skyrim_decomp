// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Client1255bd0, Owner1255bd0, Function1255bd0, Send, unk00, flag09, unk0A, clientC8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Client1255bd0
{
    std::int64_t Send(void* a_arg1, std::uint32_t a_arg2, std::function<void()> a_callback);  // callee: 0x12be4d0
};

struct Owner1255bd0
{
    std::uint8_t   unk00[0x9];
    bool           flag09;
    std::uint8_t   unk0A[0xBE];
    Client1255bd0* clientC8;
};
static_assert(offsetof(Owner1255bd0, flag09) == 0x9, "Owner1255bd0::flag09");
static_assert(offsetof(Owner1255bd0, clientC8) == 0xC8, "Owner1255bd0::clientC8");

std::int64_t Function1255bd0(
    Owner1255bd0*         a_self,
    void*                 a_arg1,
    std::uint32_t         a_arg2,
    std::function<void()> a_callback);  // compared: 0x1255bd0
