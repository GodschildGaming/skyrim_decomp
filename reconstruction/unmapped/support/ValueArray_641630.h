// Source exposure: mixed (the pinned image listing; through the array headers, community declarations and CrashLogger PDB names).
// Code origin: the array template is the one of 0x59af80 (reconstruction/unmapped/support/ValueArray_59af80.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueArray: GUESS(low); the array of the included header
// Effect: GUESS(low) STANDIN; the element has the size and the destructor of the class in Effect_148380.h
#pragma once

#include "../../skyrim_shared/magic/Effect_148380.h"
#include "ValueArray_59af80.h"

static_assert(sizeof(Effect) == 0x28, "the step between two elements");

extern template class ValueArray<Effect>;
