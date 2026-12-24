// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x11a2100 (unmapped/support/Obj11a2100); fields, callees and constants from this function's own listing.
// Function11a1e90, a_context, a_info: GUESS(low); the role is not identified (guess: part of the PNG reader, because the next function with a known name is a png_ function)
// Info11a1e70: GUESS(low) STANDIN; declared in FreeFunction_11a1e70.h, added in the same change
#pragma once

#include <cstdint>

#include "FreeFunction_11a1e70.h"

std::uint32_t Function11a1e90(const void* a_context, const Info11a1e70* a_info);
