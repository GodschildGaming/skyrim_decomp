// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x11a16a0 (leaves/ValueChecks); fields, callees and constants from this function's own listing.
// Function11971a0, a_context: GUESS(low); the role is not identified (guess: part of the PNG reader, because the next function with a known name is a png_ function)
// Context11971a0, unk000, unk128, unk130, unk140, unk148, unk150, unk154, unk158, unk3E8, unk3F0, unk420, unk428: GUESS(low) STANDIN; the type is not identified. guess: 0x11971a0, 0x11a2330, 0x11a6f30, 0x11a7610 and the functions beside them all read this one type
#pragma once

#include <cstddef>
#include <cstdint>

struct Context11971a0
{
    std::uint8_t unk000[0x128];  // 000
    void* unk128;                // 128; guess: a pointer
    std::uint8_t unk130[0x10];   // 130
    void* unk140;                // 140; guess: a pointer
    std::uint8_t unk148[0x8];    // 148
    std::uint32_t unk150;        // 150
    std::uint32_t unk154;        // 154
    std::uint8_t unk158[0x290];  // 158
    void* unk3E8;                // 3E8; guess: a pointer
    std::uint8_t unk3F0[0x30];   // 3F0
    void* unk420;                // 420; guess: a pointer
    void* unk428;                // 428; called as a function by the code after 0x11a6f30
};
static_assert(offsetof(Context11971a0, unk128) == 0x128, "Context11971a0::unk128 offset");
static_assert(offsetof(Context11971a0, unk140) == 0x140, "Context11971a0::unk140 offset");
static_assert(offsetof(Context11971a0, unk154) == 0x154, "Context11971a0::unk154 offset");
static_assert(offsetof(Context11971a0, unk3E8) == 0x3E8, "Context11971a0::unk3E8 offset");
static_assert(offsetof(Context11971a0, unk420) == 0x420, "Context11971a0::unk420 offset");
static_assert(offsetof(Context11971a0, unk428) == 0x428, "Context11971a0::unk428 offset");

void* Function11971a0(const Context11971a0* a_context);
