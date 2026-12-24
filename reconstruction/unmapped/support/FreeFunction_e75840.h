// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione75840, g_primaryScalee75840, g_secondaryScalee75840, Applye75840: GUESS(low)
#pragma once

#include <cstdint>

extern const float g_primaryScalee75840;
extern const float g_secondaryScalee75840;
void Applye75840(void* context, float first, float second, float third);

void Functione75840(void* context, int first, int second, int third);  // compared: 0xe75840
