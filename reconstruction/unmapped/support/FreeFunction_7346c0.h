// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Ref_7346c0, SaveBuf_7346c0, SaveBufVTable_7346c0, Self_7346c0, extra70, GetRef18, vtbl00, form08, ptr10, flag40, SaveForm_7346c0, GetInv_7346c0, CalcIdx_7346c0, SaveData_7346c0, SaveExtra_7346c0, Function7346c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ref_7346c0
{
    std::uint8_t unk00[0x70];
    std::uint8_t extra70;
};

static_assert(offsetof(Ref_7346c0, extra70) == 0x70, "layout");

struct SaveBuf_7346c0;

struct SaveBufVTable_7346c0
{
    std::uint8_t unk00[0x18];
    Ref_7346c0* (*GetRef18)(SaveBuf_7346c0* a_buf);
};

static_assert(offsetof(SaveBufVTable_7346c0, GetRef18) == 0x18, "layout");

struct SaveBuf_7346c0
{
    const SaveBufVTable_7346c0* vtbl00;
};

struct Self_7346c0
{
    std::uint8_t unk00[0x08];
    void* form08;
    void* ptr10;
    std::uint8_t unk18[0x28];
    std::uint8_t flag40;
};

static_assert(offsetof(Self_7346c0, form08) == 0x08, "layout");
static_assert(offsetof(Self_7346c0, ptr10) == 0x10, "layout");
static_assert(offsetof(Self_7346c0, flag40) == 0x40, "layout");

void SaveForm_7346c0(SaveBuf_7346c0* a_buf, void* a_form, std::uint32_t a_flags);
void* GetInv_7346c0(void* a_extra);
std::int32_t CalcIdx_7346c0(void* a_inv, void* a_form, void* a_ptr);
void SaveData_7346c0(SaveBuf_7346c0* a_buf, const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);
void SaveExtra_7346c0(void* a_ptrSlot, SaveBuf_7346c0* a_buf);

void Function7346c0(Self_7346c0* a_self, SaveBuf_7346c0* a_buf);
