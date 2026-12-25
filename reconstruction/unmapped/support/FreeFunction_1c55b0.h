// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_1c55b0, Elem_1c55b0, Arr_1c55b0, Visitor_1c55b0, Mgr_1c55b0, g_mgr21a36f8, Check1_1cc700, Check2_1cc6b0, IsEmpty_159a260, CheckMgr_a69260, Function1c55b0, unk00, name58, data00, unk08, count10, found00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mgr_1c55b0;

struct Str_1c55b0
{
    std::uint8_t unk00[0x8];
};

struct Elem_1c55b0
{
    std::uint8_t unk00[0x58];
    Str_1c55b0   name58;
};
static_assert(offsetof(Elem_1c55b0, name58) == 0x58, "Elem_1c55b0::name58");

struct Arr_1c55b0
{
    Elem_1c55b0** data00;
    std::uint8_t  unk08[0x8];
    std::uint32_t count10;
};
static_assert(offsetof(Arr_1c55b0, count10) == 0x10, "Arr_1c55b0::count10");

struct Visitor_1c55b0
{
    bool* found00;
};

extern Mgr_1c55b0* g_mgr21a36f8;

bool Check1_1cc700(Elem_1c55b0* a_elem);                      // callee: 0x1cc700
bool Check2_1cc6b0(Elem_1c55b0* a_elem);                      // callee: 0x1cc6b0
bool IsEmpty_159a260(Str_1c55b0* a_str);                      // callee: 0x159a260
bool CheckMgr_a69260(Mgr_1c55b0* a_mgr, Str_1c55b0* a_str);   // callee: 0xa69260

std::uint32_t Function1c55b0(Arr_1c55b0* a_arr, Visitor_1c55b0* a_visitor);  // compared: 0x1c55b0
