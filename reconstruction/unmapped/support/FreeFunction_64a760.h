// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Elem_64a760, Arr_64a760, Obj_64a760, Close_5fe6a0, ClearArr_64ade0, Function64a760, unk00, handle60, unk68, flag78, unk79, data00, unk08, count10, func48, func88, unkC8, fieldD4, arrD8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Elem_64a760
{
    std::uint8_t unk00[0x60];
    std::int64_t handle60;
    std::uint8_t unk68[0x10];
    bool         flag78;
    std::uint8_t unk79[0x7];
};
static_assert(sizeof(Elem_64a760) == 0x80, "Elem_64a760 size");
static_assert(offsetof(Elem_64a760, handle60) == 0x60, "Elem_64a760::handle60");
static_assert(offsetof(Elem_64a760, flag78) == 0x78, "Elem_64a760::flag78");

struct Arr_64a760
{
    Elem_64a760*  data00;
    std::uint8_t  unk08[0x8];
    std::uint32_t count10;
};
static_assert(offsetof(Arr_64a760, count10) == 0x10, "Arr_64a760::count10");

struct Obj_64a760
{
    std::uint8_t          unk00[0x48];
    std::function<void()> func48;
    std::function<void()> func88;
    std::uint8_t          unkC8[0xC];
    std::uint32_t         fieldD4;
    Arr_64a760            arrD8;
};
static_assert(sizeof(std::function<void()>) == 0x40, "std::function size");
static_assert(offsetof(Obj_64a760, func48) == 0x48, "Obj_64a760::func48");
static_assert(offsetof(Obj_64a760, func88) == 0x88, "Obj_64a760::func88");
static_assert(offsetof(Obj_64a760, fieldD4) == 0xD4, "Obj_64a760::fieldD4");
static_assert(offsetof(Obj_64a760, arrD8) == 0xD8, "Obj_64a760::arrD8");

void Close_5fe6a0(std::int64_t a_handle);                 // callee: 0x5fe6a0
void ClearArr_64ade0(Arr_64a760* a_arr, bool a_release);  // callee: 0x64ade0

void Function64a760(Obj_64a760* a_self);  // compared: 0x64a760
