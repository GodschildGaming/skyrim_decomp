// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf59fa0, BlendSlot_f59fa0, BlendData_f59fa0, InterpEntry_f59fa0, InterpList_f59fa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BlendSlot_f59fa0
{
    std::uint8_t unk00[0x08];
    float param08;
    std::uint8_t unk0C[0x08];
    float param14;
    float param18;
    std::uint32_t unk1C;
};
static_assert(offsetof(BlendSlot_f59fa0, param08) == 0x08, "BlendSlot_f59fa0::param08 offset");
static_assert(offsetof(BlendSlot_f59fa0, param14) == 0x14, "BlendSlot_f59fa0::param14 offset");
static_assert(offsetof(BlendSlot_f59fa0, param18) == 0x18, "BlendSlot_f59fa0::param18 offset");
static_assert(sizeof(BlendSlot_f59fa0) == 0x20, "BlendSlot_f59fa0 size");

struct BlendData_f59fa0
{
    std::uint8_t unk00[0x18];
    std::uint8_t flags18;
    std::uint8_t unk19;
    std::uint8_t activeCount1A;
    std::uint8_t singleIndex1B;
    std::uint32_t unk1C;
    BlendSlot_f59fa0* slots20;
    std::uint8_t unk28[0x0C];
    float weight34;
    float cached38;
    float cached3C;
    float cached40;
};
static_assert(offsetof(BlendData_f59fa0, flags18) == 0x18, "BlendData_f59fa0::flags18 offset");
static_assert(offsetof(BlendData_f59fa0, activeCount1A) == 0x1A, "BlendData_f59fa0::activeCount1A offset");
static_assert(offsetof(BlendData_f59fa0, singleIndex1B) == 0x1B, "BlendData_f59fa0::singleIndex1B offset");
static_assert(offsetof(BlendData_f59fa0, slots20) == 0x20, "BlendData_f59fa0::slots20 offset");
static_assert(offsetof(BlendData_f59fa0, weight34) == 0x34, "BlendData_f59fa0::weight34 offset");
static_assert(offsetof(BlendData_f59fa0, cached38) == 0x38, "BlendData_f59fa0::cached38 offset");
static_assert(offsetof(BlendData_f59fa0, cached40) == 0x40, "BlendData_f59fa0::cached40 offset");

struct InterpEntry_f59fa0
{
    std::uint8_t unk00[0x10];
    BlendData_f59fa0* blend10;
    std::uint8_t slotIndex18;
    std::uint8_t unk19[0x07];
};
static_assert(offsetof(InterpEntry_f59fa0, blend10) == 0x10, "InterpEntry_f59fa0::blend10 offset");
static_assert(offsetof(InterpEntry_f59fa0, slotIndex18) == 0x18, "InterpEntry_f59fa0::slotIndex18 offset");
static_assert(sizeof(InterpEntry_f59fa0) == 0x20, "InterpEntry_f59fa0 size");

struct InterpList_f59fa0
{
    std::uint8_t unk00[0x18];
    std::uint32_t count18;
    std::uint32_t unk1C;
    InterpEntry_f59fa0* entries20;
};
static_assert(offsetof(InterpList_f59fa0, count18) == 0x18, "InterpList_f59fa0::count18 offset");
static_assert(offsetof(InterpList_f59fa0, entries20) == 0x20, "InterpList_f59fa0::entries20 offset");

void Functionf59fa0(InterpList_f59fa0* list, float param08, float param14, float weight);  // compared: 0xf59fa0
