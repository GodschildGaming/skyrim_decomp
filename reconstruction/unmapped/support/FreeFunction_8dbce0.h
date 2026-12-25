// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_8dbce0, Record_8dbce0, g_zeroVec_8dbce0, g_scale_8dbce0, GetRefHandle_8dbce0, ComputePos_8dbce0, GetParentCell_8dbce0, Function8dbce0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_8dbce0
{
    float x00;
    float y04;
    float z08;

    Vec3_8dbce0() = default;

    inline Vec3_8dbce0(const Vec3_8dbce0& a_rhs)
        : x00(a_rhs.x00)
        , y04(a_rhs.y04)
        , z08(a_rhs.z08)
    {
    }

    inline Vec3_8dbce0& operator=(const Vec3_8dbce0& a_rhs)
    {
        x00 = a_rhs.x00;
        y04 = a_rhs.y04;
        z08 = a_rhs.z08;
        return *this;
    }
};

static_assert(sizeof(Vec3_8dbce0) == 0x0C, "layout");

struct Record_8dbce0
{
    std::uint32_t handle00;
    std::uint32_t unk04;
    Vec3_8dbce0 pos08;
    std::uint32_t unk14;
    void* cell18;
    float param20;
    std::uint32_t unk24;
    std::uint32_t unk28;
    std::uint32_t unk2C;
};

static_assert(offsetof(Record_8dbce0, pos08) == 0x08, "layout");
static_assert(offsetof(Record_8dbce0, cell18) == 0x18, "layout");
static_assert(offsetof(Record_8dbce0, param20) == 0x20, "layout");
static_assert(offsetof(Record_8dbce0, unk24) == 0x24, "layout");

extern const Vec3_8dbce0 g_zeroVec_8dbce0;
extern const float g_scale_8dbce0;

std::uint32_t* GetRefHandle_8dbce0(void* a_ref, std::uint32_t* a_outHandle);
void ComputePos_8dbce0(void* a_ref, float a_scale, Vec3_8dbce0* a_outPos);
void* GetParentCell_8dbce0(void* a_ref);

Record_8dbce0* Function8dbce0(Record_8dbce0* a_dst, void* a_ref, float a_param);
