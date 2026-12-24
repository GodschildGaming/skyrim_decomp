// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x20e10 g_handle31e05b4 (startup)
// CI hash: 0x20e10 ??__Eg_handle31e05b4@@YAXXZ
// 0x8aa20 g_value31f4df8 (startup)
// CI hash: 0x8aa20 ??__Eg_value31f4df8@@YAXXZ
// 0x8b810 g_value3203594 (startup)
// CI hash: 0x8b810 ??__Eg_value3203594@@YAXXZ
// 0x8bd10 g_value3203f9c (startup)
// CI hash: 0x8bd10 ??__Eg_value3203f9c@@YAXXZ
// 0x8bd30 g_value3203f98 (startup)
// CI hash: 0x8bd30 ??__Eg_value3203f98@@YAXXZ
// 0x90600 g_value32048b0 (startup)
// CI hash: 0x90600 ??__Eg_value32048b0@@YAXXZ
// 0x90a90 g_value32048a8 (startup)
// CI hash: 0x90a90 ??__Eg_value32048a8@@YAXXZ
// 0x90f30 g_value32048c8 (startup)
// CI hash: 0x90f30 ??__Eg_value32048c8@@YAXXZ
// 0x91540 g_value32049b4 (startup)
// CI hash: 0x91540 ??__Eg_value32049b4@@YAXXZ
// 0x91560 g_value32049b0 (startup)
// CI hash: 0x91560 ??__Eg_value32049b0@@YAXXZ
// 0x91580 g_value32049a8 (startup)
// CI hash: 0x91580 ??__Eg_value32049a8@@YAXXZ
// 0x915a0 g_value32049a4 (startup)
// CI hash: 0x915a0 ??__Eg_value32049a4@@YAXXZ
// 0x915c0 g_value32049ac (startup)
// CI hash: 0x915c0 ??__Eg_value32049ac@@YAXXZ
// 0x915e0 g_value32049a0 (startup)
// CI hash: 0x915e0 ??__Eg_value32049a0@@YAXXZ
// 0x9b290 g_handle3230770 (startup)
// CI hash: 0x9b290 ??__Eg_handle3230770@@YAXXZ
// 0xa02c0 g_unk3242648 (startup)
// CI hash: 0xa02c0 ??__Eg_unk3242648@@YAXXZ
// 0xa47e0 g_handle3244c80 (startup)
// CI hash: 0xa47e0 ??__Eg_handle3244c80@@YAXXZ
// 0xb24c0 g_value3255af0 (startup)
// CI hash: 0xb24c0 ??__Eg_value3255af0@@YAXXZ
// 0xb3c30 g_handle3255bc4 (startup)
// CI hash: 0xb3c30 ??__Eg_handle3255bc4@@YAXXZ
// 0xb4680 g_handle325606c (startup)
// CI hash: 0xb4680 ??__Eg_handle325606c@@YAXXZ
// 0xb5680 g_handle3256180 (startup)
// CI hash: 0xb5680 ??__Eg_handle3256180@@YAXXZ
// 0xb7870 g_handle325668c (startup)
// CI hash: 0xb7870 ??__Eg_handle325668c@@YAXXZ
// 0xb7880 g_handle3256688 (startup)
// CI hash: 0xb7880 ??__Eg_handle3256688@@YAXXZ
// 0xc2160 g_handle3258c08 (startup)
// CI hash: 0xc2160 ??__Eg_handle3258c08@@YAXXZ
// 0xcae80 g_value325a7f8 (startup)
// CI hash: 0xcae80 ??__Eg_value325a7f8@@YAXXZ
// 0xcae90 g_value325a7f0 (startup)
// CI hash: 0xcae90 ??__Eg_value325a7f0@@YAXXZ
// 0xdc460 g_value20c4cc0 (startup)
// CI hash: 0xdc460 ??__Eg_value20c4cc0@@YAXXZ
// 0xece40 g_value33378e4 (startup)
// CI hash: 0xece40 ??__Eg_value33378e4@@YAXXZ
// 0xf09c0 g_value33406d8 (startup)
// CI hash: 0xf09c0 ??__Eg_value33406d8@@YAXXZ
// 0x102a60 g_value3436268 (startup)
// CI hash: 0x102a60 ??__Eg_value3436268@@YAXXZ
// 0x106d80 g_value3436410 (startup)
// CI hash: 0x106d80 ??__Eg_value3436410@@YAXXZ
// 0x106da0 g_value343640c (startup)
// CI hash: 0x106da0 ??__Eg_value343640c@@YAXXZ
// 0x106dc0 g_value3436414 (startup)
// CI hash: 0x106dc0 ??__Eg_value3436414@@YAXXZ
// 0x108ab0 g_value34869c0 (startup)
// CI hash: 0x108ab0 ??__Eg_value34869c0@@YAXXZ
// Adapted bodies: none.
#include "ObjectRefHandle_20e10.h"

// Each is set at startup, as what it starts from is not a constant here.
ObjectRefHandle g_handle31e05b4 = { g_invalidHandle219e55c };
ObjectRefHandle g_handle3230770 = { g_invalidHandle219e55c };
ObjectRefHandle g_handle3244c80 = { g_invalidHandle219e55c };
ObjectRefHandle g_handle3255bc4 = { g_invalidHandle219e55c };
ObjectRefHandle g_handle325606c = { g_invalidHandle219e55c };
ObjectRefHandle g_handle3256180 = { g_invalidHandle219e55c };
ObjectRefHandle g_handle325668c = { g_invalidHandle219e55c };
ObjectRefHandle g_handle3256688 = { g_invalidHandle219e55c };
ObjectRefHandle g_handle3258c08 = { g_invalidHandle219e55c };

void* g_value325a7f8 = g_value20bcd78;
float g_value3203f98 = g_cellLength18215d4 * 0.03125f;
std::uint32_t g_value31f4df8 = g_value20b3330;
std::uint32_t g_value3436268 = g_value20d72f8;
std::uint32_t g_value34869c0 = g_value20d9008;
void* g_value32048b0 = g_value20cc310;
void* g_value32048a8 = g_value20cc310;
void* g_value325a7f0 = g_value325a7f8;
void* g_value20c4cc0 = g_value20c4780;
void* g_value33406d8 = g_value20d3428;
float g_value3203594 = g_cellLength18215d4;
float g_value33378e4 = g_value20c288c;
float g_value3436410 = g_value20d8d18;
float g_value343640c = g_value20d8d00;
float g_value3436414 = g_value20d8d30;
float g_value3203f9c = g_value3203f98 * 1.5f;
float g_value32048c8 = g_value20b3ea0 * 0.017453292f;
float g_unk3242648 = g_cellLength18215d4 * 0.0625f;
float g_value3255af0 = g_value20ba3a8 * 0.017453292f;
std::uint32_t g_value32049b4 = g_value3204988++;
std::uint32_t g_value32049b0 = g_value3204988++;
std::uint32_t g_value32049a8 = g_value3204988++;
std::uint32_t g_value32049a4 = g_value3204988++;
std::uint32_t g_value32049ac = g_value3204988++;
std::uint32_t g_value32049a0 = g_value3204988++;
