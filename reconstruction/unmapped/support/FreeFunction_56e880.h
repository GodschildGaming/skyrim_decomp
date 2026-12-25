// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Function56e880, Function56e930, Function56e9e0, Function56ea90, Function56eb40: GUESS(low); the original names are unknown
// g_kind32049a0, g_kind32049a4, g_kind32049a8, g_kind32049ac, g_kind32049b0, g_kind32049b4: GUESS(low); that they are kind numbers is a guess from how the handler table is indexed
// Function56eca0, Function56ed10, Function56ed80, Function56ee60, Function56ee70, Function56ee80, Function56ef20, Function56efa0, Function56f020, Function56f110, Function56f120, Function56f130, Function56f1d0, Function56f2b0, Function56f350, Function56f3f0, Function56f480, Function56f510, Function56f5b0, Function56f5c0, Function56f5d0, Function56f5e0, Function56f670, Function56f680, Function56f690, Function56f6a0, Function56f6b0, Function56f6c0, Function56f750, Function56f760, a_lhs, a_rhs: GUESS(low); placeholder names. The units of 0x56ee80, 0x56f130 and 0x56f510 declare those three as member functions of placeholder owners; the table needs plain functions of two arguments
// Tagged565570, Handler565570: from FreeFunction_565570.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_565570.h"

// The number of each of the six kinds of tagged object; start-up code presumably hands them out in turn.
extern std::uint32_t g_kind32049a0;
extern std::uint32_t g_kind32049a4;
extern std::uint32_t g_kind32049a8;
extern std::uint32_t g_kind32049ac;
extern std::uint32_t g_kind32049b0;
extern std::uint32_t g_kind32049b4;

// The handlers for a pair of tagged objects, declared only.
bool Function56eca0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56ed10(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56ed80(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56ee60(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56ee70(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56ee80(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56ef20(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56efa0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f020(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f110(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f120(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f130(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f1d0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f2b0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f350(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f3f0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f480(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f510(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f5b0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f5c0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f5d0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f5e0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f670(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f680(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f690(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f6a0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f6b0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f6c0(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f750(const Tagged565570* a_lhs, const Tagged565570* a_rhs);
bool Function56f760(const Tagged565570* a_lhs, const Tagged565570* a_rhs);

// Each of these fills the table row of one kind.
void Function56e880();  // compared: 0x56e880
void Function56e930();  // compared: 0x56e930
void Function56e9e0();  // compared: 0x56e9e0
void Function56ea90();  // compared: 0x56ea90
void Function56eb40();  // compared: 0x56eb40
