// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Mem_d6bf70, Holder_d6bf70, Elem_d6bf70, Ref_d6bf70, Self_d6bf70, V00, V08, V10, V18, V20, V28, V30, V38, V40, V48, V50, V58, Free60, inner00, count08, items70, count78, tagged88, holderD0, g_mem_d6bf70, DestroyElem_d6bf70, DestroyBase_d6bf70, Functiond6bf70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mem_d6bf70
{
    virtual void V00() = 0;
    virtual void V08() = 0;
    virtual void V10() = 0;
    virtual void V18() = 0;
    virtual void V20() = 0;
    virtual void V28() = 0;
    virtual void V30() = 0;
    virtual void V38() = 0;
    virtual void V40() = 0;
    virtual void V48() = 0;
    virtual void V50() = 0;
    virtual void V58() = 0;
    virtual void Free60(void* a_ptr) = 0;
};

struct Holder_d6bf70
{
    void* inner00;
};

struct Elem_d6bf70;

struct Ref_d6bf70
{
    std::uint8_t unk00[0x08];
    long count08;
};

static_assert(offsetof(Ref_d6bf70, count08) == 0x08, "layout");

struct Self_d6bf70
{
    std::uint8_t unk00[0x70];
    Elem_d6bf70** items70;
    std::size_t count78;
    std::uint8_t unk80[0x08];
    std::uintptr_t tagged88;
    std::uint8_t unk90[0x40];
    Holder_d6bf70* holderD0;
};

static_assert(offsetof(Self_d6bf70, items70) == 0x70, "layout");
static_assert(offsetof(Self_d6bf70, count78) == 0x78, "layout");
static_assert(offsetof(Self_d6bf70, tagged88) == 0x88, "layout");
static_assert(offsetof(Self_d6bf70, holderD0) == 0xD0, "layout");

extern Mem_d6bf70* g_mem_d6bf70;

void DestroyElem_d6bf70(Elem_d6bf70* a_elem);
void DestroyBase_d6bf70(Self_d6bf70* a_self);

void Functiond6bf70(Self_d6bf70* a_self);
