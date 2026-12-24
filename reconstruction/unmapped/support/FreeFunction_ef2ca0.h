// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// first_ef2ca0, second_ef2ca0, step_ef2ca0, evaluate_ef2ca0, input, Functionef2ca0: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" float first_ef2ca0[512];
extern "C" float second_ef2ca0[512];
extern "C" const float step_ef2ca0;
extern "C" __m128 __vectorcall evaluate_ef2ca0(__m128 input);

extern "C" void Functionef2ca0();
