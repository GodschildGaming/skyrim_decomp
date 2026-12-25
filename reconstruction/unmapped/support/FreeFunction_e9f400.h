// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9f400, ObjE9f400, BufE9f400, AllocVtblE9f400, AllocE9f400, AllocBufE9f400, InitE9ecd0, g_alloc3275ae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocE9f400;
struct BufE9f400;

struct AllocVtblE9f400
{
    void* slotsA[12];                                                                           // 0x00
    void (*v60)(AllocE9f400* a_self, void* a_ptr);                                              // 0x60
    void* slotsB[1];                                                                            // 0x68
    void* (*v70)(AllocE9f400* a_self, BufE9f400* a_buf, std::uint64_t a_bytes, std::uint32_t* a_tag);  // 0x70
};
static_assert(offsetof(AllocVtblE9f400, v60) == 0x60, "v60 offset");
static_assert(offsetof(AllocVtblE9f400, v70) == 0x70, "v70 offset");

struct AllocE9f400
{
    AllocVtblE9f400* vtbl;  // 0x00
};

struct BufE9f400
{
    void* data00;         // 0x00
    std::uint64_t size08; // 0x08
    std::uint64_t cap10;  // 0x10
};
static_assert(offsetof(BufE9f400, data00) == 0x00, "data00 offset");
static_assert(offsetof(BufE9f400, size08) == 0x08, "size08 offset");
static_assert(offsetof(BufE9f400, cap10) == 0x10, "cap10 offset");

struct ObjE9f400
{
    std::uint8_t unk00[0x04];  // 0x00
    std::uint32_t width04;     // 0x04
    std::uint32_t height08;    // 0x08
    std::uint32_t depth0C;     // 0x0C
    std::uint32_t total10;     // 0x10
    std::uint32_t div14;       // 0x14
    std::uint32_t perRow18;    // 0x18
    std::uint8_t unk1C[0xB4];  // 0x1C
    BufE9f400 bufD0;           // 0xD0
};
static_assert(offsetof(ObjE9f400, width04) == 0x04, "width04 offset");
static_assert(offsetof(ObjE9f400, height08) == 0x08, "height08 offset");
static_assert(offsetof(ObjE9f400, depth0C) == 0x0C, "depth0C offset");
static_assert(offsetof(ObjE9f400, total10) == 0x10, "total10 offset");
static_assert(offsetof(ObjE9f400, div14) == 0x14, "div14 offset");
static_assert(offsetof(ObjE9f400, perRow18) == 0x18, "perRow18 offset");
static_assert(offsetof(ObjE9f400, bufD0) == 0xD0, "bufD0 offset");

extern AllocE9f400* g_alloc3275ae0;  // rva: 0x3275ae0

inline void* AllocBufE9f400(BufE9f400* a_buf, std::uint64_t a_count)
{
    std::uint32_t tag = 0xC3u;
    return g_alloc3275ae0->vtbl->v70(g_alloc3275ae0, a_buf, a_count * 0x50u, &tag);
}

void InitE9ecd0(ObjE9f400* a_obj, std::uint32_t a_w, std::uint32_t a_h, std::uint32_t a_d);  // 0xe9ecd0

void Functione9f400(
    ObjE9f400* a_obj,
    std::uint32_t a_w,
    std::uint32_t a_h,
    std::uint32_t a_d,
    std::uint32_t a_total,
    std::uint32_t a_div);  // compared: 0xe9f400
