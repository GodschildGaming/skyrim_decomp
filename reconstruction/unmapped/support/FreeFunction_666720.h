// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function666720, a_position, a_exterior, a_sectionX, a_sectionY, kHalfCell: GUESS(low)
// FloorToFloat, kSectionMask: from reconstruction/unmapped/support/FreeFunction_666610.h, labelled there
// NiPoint3: from reconstruction/skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there
// g_unk3242648: from reconstruction/unmapped/support/Obj666710.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_666610.h"

constexpr std::int32_t kHalfCell = 0x800;  // half the width of a 4096 unit cell

// Writes the section indices of a position inside its cell.
void Function666720(const NiPoint3* a_position, bool a_exterior, std::int32_t* a_sectionX,
                    std::int32_t* a_sectionY);  // compared: 0x666720
