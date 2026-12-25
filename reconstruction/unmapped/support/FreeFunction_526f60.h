// Source exposure: mixed (the pinned image listing; CrashLogger function boundaries through StaticSingleton.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RandomBetween526f60, NextBelowce44e0, a_generator, a_limit, a_range, generator, value, kStep: GUESS(low) STANDIN; the generator type comes from the included header
#pragma once

#include <cstdint>

#include "../../leaves/StaticSingleton.h"

// Draws the next number of a generator.
std::uint32_t NextBelowce44e0(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

// Draws a random number between -a_range and a_range.
float RandomBetween526f60(float a_range);
