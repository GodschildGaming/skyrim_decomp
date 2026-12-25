// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template over the merged record of 0x13bda0
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Record13eaa0, RecordVector13eaa0: GUESS(low)
#pragma once
#include "../unmapped/support/FreeFunction_13bda0.h"
#include <vector>

// guess: a second record type with the layout of the first; the image holds a separate copy of the
// same vector member at 0x139dc0.
struct Record13eaa0 : Record13bda0
{
};
static_assert(sizeof(Record13eaa0) == 0x58, "the step from one element to the next");

using RecordVector13eaa0 = std::vector<Record13eaa0>;
