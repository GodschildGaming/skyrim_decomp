// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b52c0, Vector11b52c0, values, prepare11b52c0, apply11b52c0: GUESS(low)
#pragma once

struct Vector11b52c0 { float x, y, z; };
extern void prepare11b52c0(void*, float, Vector11b52c0*);
extern void apply11b52c0(void*, Vector11b52c0**, float, float, bool, void*, void*, float);

void Function11b52c0(void* context, float x, float y, bool enabled, void* first, void* second, float scale);
