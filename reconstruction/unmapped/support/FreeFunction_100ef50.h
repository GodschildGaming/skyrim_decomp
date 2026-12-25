// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot_100ef50, Self_100ef50, Desc_100ef50, Mgr_100ef50, ObjVtbl_100ef50, Obj_100ef50, ViewVtbl_100ef50, View_100ef50, Res_100ef50, DevVtbl_100ef50, Dev_100ef50, ctx00, slotsA58, w00, w04, Release10, vtbl00, GetObj38, raw00, view10, Apply178, g_descs_100ef50, g_mgr_100ef50, g_dev_100ef50, CreateRes_100ef50, Function100ef50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot_100ef50
{
    void* ctx00;
    std::uint8_t unk08[0x28];
};

static_assert(sizeof(Slot_100ef50) == 0x30, "layout");

struct Self_100ef50
{
    std::uint8_t unk00[0xA58];
    Slot_100ef50 slotsA58[1];
};

static_assert(offsetof(Self_100ef50, slotsA58) == 0xA58, "layout");

struct Desc_100ef50
{
    std::uint32_t w00;
    std::uint32_t w04;
    std::uint8_t unk08[0x14];
};

static_assert(offsetof(Desc_100ef50, w04) == 0x04, "layout");
static_assert(sizeof(Desc_100ef50) == 0x1C, "layout");

struct Mgr_100ef50
{
    std::uint8_t unk00[0x08];
};

struct Obj_100ef50;

struct ObjVtbl_100ef50
{
    std::uint8_t unk00[0x10];
    void (*Release10)(Obj_100ef50* a_obj);
};

static_assert(offsetof(ObjVtbl_100ef50, Release10) == 0x10, "layout");

struct Obj_100ef50
{
    ObjVtbl_100ef50* vtbl00;
};

struct View_100ef50;

struct ViewVtbl_100ef50
{
    std::uint8_t unk00[0x38];
    void (*GetObj38)(View_100ef50* a_view, Obj_100ef50** a_out);
};

static_assert(offsetof(ViewVtbl_100ef50, GetObj38) == 0x38, "layout");

struct View_100ef50
{
    ViewVtbl_100ef50* vtbl00;
};

struct Res_100ef50
{
    Obj_100ef50* raw00;
    std::uint8_t unk08[0x08];
    View_100ef50* view10;
};

static_assert(offsetof(Res_100ef50, view10) == 0x10, "layout");

struct Dev_100ef50;

struct DevVtbl_100ef50
{
    std::uint8_t unk00[0x178];
    void (*Apply178)(Dev_100ef50* a_dev, Obj_100ef50* a_obj, void* a_ctx);
};

static_assert(offsetof(DevVtbl_100ef50, Apply178) == 0x178, "layout");

struct Dev_100ef50
{
    DevVtbl_100ef50* vtbl00;
};

extern Desc_100ef50 g_descs_100ef50[];
extern Mgr_100ef50 g_mgr_100ef50;
extern Dev_100ef50* g_dev_100ef50;

Res_100ef50* CreateRes_100ef50(
    Mgr_100ef50* a_mgr,
    std::uint32_t a_w00,
    std::uint32_t a_w04,
    std::uint32_t a_zero,
    std::uint32_t a_mode,
    std::uint32_t a_flags,
    bool a_flag);

Res_100ef50* Function100ef50(Self_100ef50* a_self, std::int32_t a_idx, std::uint32_t a_mode);
