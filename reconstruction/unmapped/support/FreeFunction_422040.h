// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function422040, offset_422040, bias_422040: GUESS(low)
#pragma once

extern "C" {
    extern const float offset_422040;
    extern const float bias_422040;
}

float Function422040(float value, float scale);
