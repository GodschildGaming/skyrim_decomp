// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 PDB names; 2013 Skyrim map names; the pinned image listing; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the template follows the matched 0x569f80 (reconstruction/skyrim/ai/SweptShape_56b580.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMathUtilities, CalculateSupport: SYMBOLS(fo4-pdb); names from the merged unit; no symbol file lists these two instances
// SweptShape, Cone, Capsule, NiPoint3: from skyrim/ai/SweptShape_56b580.h, labelled there
// Shape1, Shape2, a_shape1, a_shape2, a_direction, support1, support2: GUESS(low)
#pragma once

#include "SweptShape_56b580.h"

namespace CombatMathUtilities
{
static_assert(sizeof(SweptShape<Cone>) == 0x38, "SweptShape<Cone> size");

template <class Shape1, class Shape2>
NiPoint3 CalculateSupport(const Shape1& a_shape1, const Shape2& a_shape2, const NiPoint3& a_direction);
}  // namespace CombatMathUtilities
