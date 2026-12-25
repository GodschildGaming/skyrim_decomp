// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SrcA_85efd0, SrcB_85efd0, Slot_85efd0, Guard_85efd0, ArrayBase_85efd0, Table_85efd0, AddSlot_85efd0, Function85efd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SrcA_85efd0
{
    std::uint64_t q00;
    std::uint16_t w08;
    std::uint8_t unk0A[0x06];
    float f10;
    float f14;
    float f18;
};

static_assert(offsetof(SrcA_85efd0, w08) == 0x08, "layout");
static_assert(offsetof(SrcA_85efd0, f10) == 0x10, "layout");
static_assert(offsetof(SrcA_85efd0, f18) == 0x18, "layout");

struct SrcB_85efd0
{
    std::uint64_t q00;
    std::uint16_t w08;
    std::uint8_t unk0A[0x06];
    std::uint32_t d10;
};

static_assert(offsetof(SrcB_85efd0, w08) == 0x08, "layout");
static_assert(offsetof(SrcB_85efd0, d10) == 0x10, "layout");

struct Slot_85efd0
{
    SrcA_85efd0 a00;
    SrcB_85efd0 b20;
};

static_assert(offsetof(Slot_85efd0, b20) == 0x20, "layout");
static_assert(sizeof(Slot_85efd0) == 0x38, "layout");

struct Guard_85efd0
{
    void* owner08;

    inline explicit Guard_85efd0(void* a_owner) : owner08(a_owner) {}
    virtual ~Guard_85efd0() {}
};

struct ArrayBase_85efd0
{
    std::uint8_t unk00[0x08];
};

struct Table_85efd0
{
    std::uint8_t unk00[0x08];
    Slot_85efd0* slots08;
    std::uint32_t limit10;
    std::uint8_t unk14[0x04];
    ArrayBase_85efd0 array18;
};

static_assert(offsetof(Table_85efd0, slots08) == 0x08, "layout");
static_assert(offsetof(Table_85efd0, limit10) == 0x10, "layout");
static_assert(offsetof(Table_85efd0, array18) == 0x18, "layout");

std::uint32_t AddSlot_85efd0(ArrayBase_85efd0* a_array, Guard_85efd0* a_guard, std::uint32_t a_limit, std::uint32_t a_stride);

std::uint32_t Function85efd0(Table_85efd0* a_table, const SrcA_85efd0* a_srcA, const SrcB_85efd0* a_srcB);
