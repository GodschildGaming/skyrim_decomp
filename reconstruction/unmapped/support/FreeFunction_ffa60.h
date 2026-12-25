// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec4_ffa60, Dst_ffa60, x00, y04, z08, w0C, v00, b12, f74, f78, f7C, f80, fD8, fDC, fE0, fE4, fF8, fFC, f100, g_vec4_ffa60, g_byte_ffa60, g_a0_ffa60, g_a1_ffa60, g_b0_ffa60, g_b1_ffa60, g_b2_ffa60, g_b3_ffa60, g_c0_ffa60, g_c1_ffa60, g_c2_ffa60, g_dst_ffa60, OnExit_ffa60, RegisterExit_ffa60, Functionffa60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_ffa60
{
    float x00;
    float y04;
    float z08;
    float w0C;
};

static_assert(sizeof(Vec4_ffa60) == 0x10, "layout");

struct Dst_ffa60
{
    Vec4_ffa60 v00;
    std::uint8_t unk10[0x02];
    std::uint8_t b12;
    std::uint8_t unk13[0x61];
    float f74;
    float f78;
    float f7C;
    float f80;
    std::uint8_t unk84[0x54];
    float fD8;
    float fDC;
    float fE0;
    float fE4;
    std::uint8_t unkE8[0x10];
    float fF8;
    float fFC;
    float f100;
};

static_assert(offsetof(Dst_ffa60, b12) == 0x12, "layout");
static_assert(offsetof(Dst_ffa60, f74) == 0x74, "layout");
static_assert(offsetof(Dst_ffa60, f78) == 0x78, "layout");
static_assert(offsetof(Dst_ffa60, f7C) == 0x7C, "layout");
static_assert(offsetof(Dst_ffa60, f80) == 0x80, "layout");
static_assert(offsetof(Dst_ffa60, fD8) == 0xD8, "layout");
static_assert(offsetof(Dst_ffa60, fDC) == 0xDC, "layout");
static_assert(offsetof(Dst_ffa60, fE0) == 0xE0, "layout");
static_assert(offsetof(Dst_ffa60, fE4) == 0xE4, "layout");
static_assert(offsetof(Dst_ffa60, fF8) == 0xF8, "layout");
static_assert(offsetof(Dst_ffa60, fFC) == 0xFC, "layout");
static_assert(offsetof(Dst_ffa60, f100) == 0x100, "layout");

extern const Vec4_ffa60 g_vec4_ffa60;
extern const std::uint8_t g_byte_ffa60;
extern const float g_a0_ffa60;
extern const float g_a1_ffa60;
extern const float g_b0_ffa60;
extern const float g_b1_ffa60;
extern const float g_b2_ffa60;
extern const float g_b3_ffa60;
extern const float g_c0_ffa60;
extern const float g_c1_ffa60;
extern const float g_c2_ffa60;
extern Dst_ffa60 g_dst_ffa60;

void OnExit_ffa60();
int RegisterExit_ffa60(void (*a_fn)());

int Functionffa60();
