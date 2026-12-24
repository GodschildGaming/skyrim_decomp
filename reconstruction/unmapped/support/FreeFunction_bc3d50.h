// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReleaseReferencesbc3d50, a_array, a_start, a_count: GUESS(low)
// Array_11eafe0, Object_11eafe0: GUESS(low); declared in the included header
#pragma once

#include "FreeFunction_11eafe0.h"

// Gives up the references in a range of the array.
void ReleaseReferencesbc3d50(Array_11eafe0* a_array, unsigned a_start, unsigned a_count);
