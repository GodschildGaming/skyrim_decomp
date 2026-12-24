// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x11a0e50 (unmapped/support/Obj11a0e50); fields, callees and constants from this function's own listing.
// Function11a0e60, kFlag11a0e60: GUESS(low); the meaning of the flag is not identified
// Target11a0e50: GUESS(low) STANDIN; declared in the merged Obj11a0e50.h
#pragma once

#include <cstdint>

#include "Obj11a0e50.h"

constexpr std::uint32_t kFlag11a0e60 = 0x1000;

void Function11a0e60(Target11a0e50* a_target);
