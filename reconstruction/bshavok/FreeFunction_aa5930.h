// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141650000_4_o2.cpp:502
// hkString, hkString::toLower: declared in bshavok/hkString_aa5790.h
// CompareIgnoringCaseaa5930, a_left, a_right: GUESS(low) STANDIN
#pragma once

#include "hkString_aa5790.h"

// Compares two texts without regard to case: -1 when the left one comes first, 1 when it comes last, 0 when they are equal.
int CompareIgnoringCaseaa5930(const char* a_left, const char* a_right);
