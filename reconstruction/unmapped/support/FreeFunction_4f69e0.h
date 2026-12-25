// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// DestroyGoals4f69e0, a_goals, a_first, a_count: GUESS(low) STANDIN; the array type comes from the included header
#pragma once

#include <cstdint>

#include "../../skyrim_shared/pathfinding/FlyHoverGoals_4f6700.h"

// Destroys some neighbouring goals of the array and leaves the storage as it is.
void DestroyGoals4f69e0(FlyHoverGoals& a_goals, std::uint32_t a_first, std::uint32_t a_count);
