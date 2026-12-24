// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SceneObject_ee70c0, SceneGroup_ee70c0, ChildArray_ee70c0, SetSelectiveUpdate_ee70c0, AsGroup: GUESS(low)
// Unk00, Unk01, Unk02, flag0, flag1, flag2, flag3, flag4, flagRest, data, capacity, size, used, growBy, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SceneGroup_ee70c0;

// Partial view of SceneObject_ee70c0: the fourth virtual slot and the flag word at 0xf4.
struct SceneObject_ee70c0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual SceneGroup_ee70c0* AsGroup();  // 03

    std::uint8_t  unk08[0xEC];  // 08
    std::uint32_t flag0 : 1;    // f4
    std::uint32_t flag1 : 1;
    std::uint32_t flag2 : 1;
    std::uint32_t flag3 : 1;
    std::uint32_t flag4 : 1;
    std::uint32_t flagRest : 27;
};
static_assert(sizeof(SceneObject_ee70c0) == 0xF8, "SceneObject_ee70c0 size");

// Partial view of ChildArray_ee70c0: the data pointer and 16-bit counts of the child array.
struct ChildArray_ee70c0
{
    virtual void Unk00();

    SceneObject_ee70c0** data;      // 08
    std::uint16_t        capacity;  // 10
    std::uint16_t        size;      // 12
    std::uint16_t        used;      // 14
    std::uint16_t        growBy;    // 16
};

// Partial view of SceneGroup_ee70c0: a scene object with a child array at 0x110.
struct SceneGroup_ee70c0 : SceneObject_ee70c0
{
    std::uint8_t      unkF8[0x18];  // 0f8
    ChildArray_ee70c0 children;     // 110
};
static_assert(offsetof(SceneGroup_ee70c0, children) == 0x110, "SceneGroup_ee70c0::children offset");

void SetSelectiveUpdate_ee70c0(void* a_context, SceneObject_ee70c0* a_object);
