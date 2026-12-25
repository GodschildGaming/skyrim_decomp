// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_f6a060, Quat_f6a060, QuatTransform_f6a060, Mat3_f6a060, Self_f6a060, x00, y04, z08, x00q, y04q, z08q, w0Cq, pos00, rot0C, scale1C, m00, f00, t04, t24, mat44, Invalidate, g_vec_f6a060, g_quat_f6a060, g_scale_f6a060, g_mat_f6a060, Functionf6a060: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_f6a060
{
    float x00;
    float y04;
    float z08;

    // Copies the three vector components individually from a_rhs.
    Vec3_f6a060(const Vec3_f6a060& a_rhs)
        : x00(a_rhs.x00)
        , y04(a_rhs.y04)
        , z08(a_rhs.z08)
    {
    }
};

static_assert(sizeof(Vec3_f6a060) == 0x0C, "layout");

struct Quat_f6a060
{
    float x00q;
    float y04q;
    float z08q;
    float w0Cq;
};

static_assert(sizeof(Quat_f6a060) == 0x10, "layout");

struct Mat3_f6a060
{
    float m00[9];
};

static_assert(sizeof(Mat3_f6a060) == 0x24, "layout");

extern const Vec3_f6a060 g_vec_f6a060;
extern const Quat_f6a060 g_quat_f6a060;
extern const float g_scale_f6a060;
extern const Mat3_f6a060 g_mat_f6a060;

struct QuatTransform_f6a060
{
    Vec3_f6a060 pos00;
    Quat_f6a060 rot0C;
    float scale1C;

    // Initializes position, rotation, and scale from the global defaults.
    QuatTransform_f6a060()
        : pos00(g_vec_f6a060)
        , rot0C(g_quat_f6a060)
        , scale1C(g_scale_f6a060)
    {
    }

    // Marks position, rotation, and scale with the negative-max float sentinel.
    void Invalidate()
    {
        const float sentinel = -3.4028234663852886e+38f;
        pos00.x00 = sentinel;
        rot0C.y04q = sentinel;
        scale1C = sentinel;
    }
};

static_assert(offsetof(QuatTransform_f6a060, rot0C) == 0x0C, "layout");
static_assert(offsetof(QuatTransform_f6a060, scale1C) == 0x1C, "layout");
static_assert(sizeof(QuatTransform_f6a060) == 0x20, "layout");

struct Self_f6a060
{
    float f00;
    QuatTransform_f6a060 t04;
    QuatTransform_f6a060 t24;
    Mat3_f6a060 mat44;

    // Default-constructs both transforms, sets sentinel markers, and copies the default matrix.
    Self_f6a060()
        : t04()
        , t24()
    {
        f00 = -3.4028234663852886e+38f;
        t04.Invalidate();
        t24.Invalidate();
        mat44 = g_mat_f6a060;
    }
};

static_assert(offsetof(Self_f6a060, t04) == 0x04, "layout");
static_assert(offsetof(Self_f6a060, t24) == 0x24, "layout");
static_assert(offsetof(Self_f6a060, mat44) == 0x44, "layout");
static_assert(sizeof(Self_f6a060) == 0x68, "layout");

Self_f6a060* Functionf6a060(Self_f6a060* a_self);
