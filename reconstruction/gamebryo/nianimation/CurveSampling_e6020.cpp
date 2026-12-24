// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe6020 CurveSampling::s_stepSize (startup)
// CI hash: 0xe6020 ??__E?s_stepSize@CurveSampling@@2MA@@YAXXZ
// Adapted bodies: none.
#include "CurveSampling_e6020.h"

// guess: the distance between two samples when the whole curve runs from 0 to 1.
float CurveSampling::s_stepSize = 1.0f / CurveSampling::s_stepCount;
