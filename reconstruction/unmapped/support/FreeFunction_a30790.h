// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArcSineDegreesa30790, g_text19a2690, a_reporter, a_id, a_value: GUESS(low)
// Reporter_a30740: GUESS(low); declared in the included header
#pragma once

#include "FreeFunction_a30740.h"

// The message for a value outside the range.
extern const char g_text19a2690[];

// The arc sine of a value in degrees. A value outside [-1, 1] is reported and gives 0.
float ArcSineDegreesa30790(Reporter_a30740* a_reporter, unsigned a_id, void*, float a_value);
