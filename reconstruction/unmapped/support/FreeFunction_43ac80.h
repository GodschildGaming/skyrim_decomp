// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x43aca0 (reconstruction/skyrim_shared/facegen/BSFaceGenKeyframeMultiple.cpp); offsets and types from this function's own listing. The name table comes from the merged Obj43ad20.h.
// SPDX-License-Identifier: CC0-1.0
// Function43ac80: GUESS(low); guess: names the kinds of face animation keyframes, after the entries of the table
#pragma once

#include <cstddef>
#include <cstdint>

// g_names43ad20 (0x20b0800)
#include "Obj43ad20.h"

const char* Function43ac80(std::uint32_t a_index);  // compared: 0x43ac80
