// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15172f0, Mat3_15172f0, Vec3_15172f0, Transform4x3_15172f0: GUESS(low)
#pragma once

#include <cstddef>

struct Mat3_15172f0
{
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    float m20;
    float m21;
    float m22;
};
static_assert(offsetof(Mat3_15172f0, m22) == 0x20, "Mat3_15172f0::m22 offset");

struct Vec3_15172f0
{
    float x00;
    float y04;
    float z08;
};
static_assert(offsetof(Vec3_15172f0, z08) == 0x08, "Vec3_15172f0::z08 offset");

struct Transform4x3_15172f0
{
    float r00;
    float r01;
    float r02;
    float unk0C;
    float r10;
    float r11;
    float r12;
    float unk1C;
    float r20;
    float r21;
    float r22;
    float unk2C;
    float tx30;
    float ty34;
    float tz38;
};
static_assert(offsetof(Transform4x3_15172f0, r00) == 0x00, "Transform4x3_15172f0::r00 offset");
static_assert(offsetof(Transform4x3_15172f0, r10) == 0x10, "Transform4x3_15172f0::r10 offset");
static_assert(offsetof(Transform4x3_15172f0, r20) == 0x20, "Transform4x3_15172f0::r20 offset");
static_assert(offsetof(Transform4x3_15172f0, tx30) == 0x30, "Transform4x3_15172f0::tx30 offset");

void Function15172f0(Transform4x3_15172f0* a_dst, const Mat3_15172f0* a_rot, const Vec3_15172f0* a_pos, float a_scale);  // compared: 0x15172f0
