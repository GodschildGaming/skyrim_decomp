// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FindKind1301920, FindKind1301ba0, kUnknownKind, kind, a_name: GUESS(low) STANDIN; what the kinds stand for is not known
// Optional1301920: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "Optional1301920.h"

// The number that stands for a name nobody knows.
constexpr std::int32_t kUnknownKind = 17;

std::int32_t FindKind1301ba0(const char* a_name);  // callee at 0x1301ba0

Optional1301920<std::int32_t> FindKind1301920(const char* a_name);
