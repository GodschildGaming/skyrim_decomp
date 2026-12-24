// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectRefHandle, ObjectRefHandle::handle: STANDIN GUESS(low); a reference handle, as other units declare it
// g_cellLength18215d4, g_handle31e05b4, g_handle3230770, g_handle3244c80, g_handle3255bc4, g_handle325606c, g_handle3256180, g_handle3256688, g_handle325668c, g_handle3258c08, g_invalidHandle219e55c, g_unk3242648, g_value20b3330, g_value20b3ea0, g_value20ba3a8, g_value20bcd78, g_value20c288c, g_value20c4780, g_value20c4cc0, g_value20cc310, g_value20d3428, g_value20d72f8, g_value20d8d00, g_value20d8d18, g_value20d8d30, g_value20d9008, g_value31f4df8, g_value3203594, g_value3203f98, g_value3203f9c, g_value32048a8, g_value32048b0, g_value32048c8, g_value3204988, g_value32049a0, g_value32049a4, g_value32049a8, g_value32049ac, g_value32049b0, g_value32049b4, g_value3255af0, g_value325a7f0, g_value325a7f8, g_value33378e4, g_value33406d8, g_value3436268, g_value343640c, g_value3436410, g_value3436414, g_value34869c0: GUESS(low); named after their addresses, or as other units name them
#pragma once

#include <cstdint>

struct ObjectRefHandle
{
    std::uint32_t handle;  // 00
};

// Values that the statics start from.
extern const float g_cellLength18215d4;
extern std::uint32_t g_value20b3330;
extern float g_value20b3ea0;
extern float g_value20ba3a8;
extern void* g_value20bcd78;
extern float g_value20c288c;
extern void* g_value20c4780;
extern void* g_value20cc310;
extern void* g_value20d3428;
extern std::uint32_t g_value20d72f8;
extern float g_value20d8d00;
extern float g_value20d8d18;
extern float g_value20d8d30;
extern std::uint32_t g_value20d9008;
extern const std::uint32_t g_invalidHandle219e55c;
extern std::uint32_t g_value3204988;

// Handles that refer to nothing at first.
extern ObjectRefHandle g_handle31e05b4;
extern ObjectRefHandle g_handle3230770;
extern ObjectRefHandle g_handle3244c80;
extern ObjectRefHandle g_handle3255bc4;
extern ObjectRefHandle g_handle325606c;
extern ObjectRefHandle g_handle3256180;
extern ObjectRefHandle g_handle325668c;
extern ObjectRefHandle g_handle3256688;
extern ObjectRefHandle g_handle3258c08;

// Statics that copy or scale another value at startup. The six numbers from one counter are ids given out in turn.
extern float g_unk3242648;
extern void* g_value20c4cc0;
extern std::uint32_t g_value31f4df8;
extern float g_value3203594;
extern float g_value3203f98;
extern float g_value3203f9c;
extern void* g_value32048a8;
extern void* g_value32048b0;
extern float g_value32048c8;
extern std::uint32_t g_value32049a0;
extern std::uint32_t g_value32049a4;
extern std::uint32_t g_value32049a8;
extern std::uint32_t g_value32049ac;
extern std::uint32_t g_value32049b0;
extern std::uint32_t g_value32049b4;
extern float g_value3255af0;
extern void* g_value325a7f0;
extern void* g_value325a7f8;
extern float g_value33378e4;
extern void* g_value33406d8;
extern std::uint32_t g_value3436268;
extern float g_value343640c;
extern float g_value3436410;
extern float g_value3436414;
extern std::uint32_t g_value34869c0;
