// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the append step of leaves/BSExtraDataAndGlobalPush_01, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function123990, g_arr_369ade8: GUESS(low)
// GlobArr: from leaves/BSExtraDataAndGlobalPush_01.h, labelled there
// PtrA1239e0: from Obj1239e0.h, labelled there
#pragma once

#include <cstdint>

#include "../../leaves/BSExtraDataAndGlobalPush_01.h"
#include "Obj1239e0.h"

// The whole array at 0x369ade8. Obj1239e0.h declares only its data pointer, as g_unk1239e0_0.
extern BSExtraDataAndGlobalPush_01_ns::GlobArr<PtrA1239e0> g_arr_369ade8;
static_assert(sizeof(PtrA1239e0) == 0x170, "PtrA1239e0 size");

std::uint32_t Function123990();  // compared: 0x123990
