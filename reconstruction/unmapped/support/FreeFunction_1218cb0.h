// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1218cb0, Function1218ea0, Function1219810, Function1219ef0, Function121a2f0, Shape_1218cb0, type, result, a_shape, a_input, a_output: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Shape_1218cb0
{
    std::int32_t type;  // 00
};

bool Function1218ea0(const Shape_1218cb0* a_shape, const void* a_input, void* a_output);  // callee at 0x1218ea0
bool Function1219810(const Shape_1218cb0* a_shape, const void* a_input, void* a_output);  // callee at 0x1219810
bool Function1219ef0(const Shape_1218cb0* a_shape, const void* a_input, void* a_output);  // callee at 0x1219ef0
bool Function121a2f0(const Shape_1218cb0* a_shape, const void* a_input, void* a_output);  // callee at 0x121a2f0

bool Function1218cb0(const Shape_1218cb0* a_shape, const void* a_input, void* a_output);
