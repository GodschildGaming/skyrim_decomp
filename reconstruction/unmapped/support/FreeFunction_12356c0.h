// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12356c0, Vec3_12356c0, Vec4_12356c0, Info_12356c0, Filter_12356c0, Selector_12356c0, Owner_12356c0, PrepareInfo_12356c0, GetFilter_12356c0, CommitSelection_12356c0, Slot00, Select, Slot02, Slot03, OnFailure, x, y, z, w, unk00, vec04, row10, row20, row30, vec40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_12356c0
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08

    Vec3_12356c0()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }
};
static_assert(sizeof(Vec3_12356c0) == 12, "Vec3_12356c0 size");

struct alignas(16) Vec4_12356c0
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
    float w;  // 0x0C

    Vec4_12356c0()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
        , w(0.0f)
    {
    }
};
static_assert(sizeof(Vec4_12356c0) == 16, "Vec4_12356c0 size");

struct Info_12356c0
{
    std::uint32_t unk00;  // 0x00
    Vec3_12356c0  vec04;  // 0x04
    Vec4_12356c0  row10;  // 0x10
    Vec4_12356c0  row20;  // 0x20
    Vec4_12356c0  row30;  // 0x30
    Vec3_12356c0  vec40;  // 0x40

    Info_12356c0()
        : vec04()
        , row10()
        , row20()
        , row30()
        , vec40()
    {
    }
};
static_assert(offsetof(Info_12356c0, vec04) == 0x04, "vec04 offset");
static_assert(offsetof(Info_12356c0, row10) == 0x10, "row10 offset");
static_assert(offsetof(Info_12356c0, row20) == 0x20, "row20 offset");
static_assert(offsetof(Info_12356c0, row30) == 0x30, "row30 offset");
static_assert(offsetof(Info_12356c0, vec40) == 0x40, "vec40 offset");

struct Filter_12356c0;
struct Owner_12356c0;

struct Selector_12356c0
{
    virtual void Slot00() = 0;
    virtual bool Select(const Info_12356c0* info, Filter_12356c0* filter, void* arg3) = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void OnFailure() = 0;
};

bool PrepareInfo_12356c0(Owner_12356c0* self, Info_12356c0* info);
Filter_12356c0* GetFilter_12356c0();
bool CommitSelection_12356c0(Owner_12356c0* self, void* arg3, void* arg4);

bool Function12356c0(Owner_12356c0* self, Selector_12356c0* selector, void* arg3, void* arg4);
