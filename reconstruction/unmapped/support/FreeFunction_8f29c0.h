// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f29c0, base_8f29c0, reset_8f29c0, adjust_8f29c0, lower_8f29c0, upper_8f29c0, bonus_8f29c0, lookup_8f29c0, extra_8f29c0: GUESS(low)
#pragma once

extern "C" {
float base_8f29c0(void*, void*);
bool reset_8f29c0(void*);
float adjust_8f29c0(float, float, float);
extern const float lower_8f29c0;
extern const float upper_8f29c0;
float bonus_8f29c0(void*, void*);
void* lookup_8f29c0(void*, unsigned);
float extra_8f29c0(void*, void*);
}

float Function8f29c0(void* source, void* subject);
