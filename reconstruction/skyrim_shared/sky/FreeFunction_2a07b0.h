// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3: declared in gamebryo/nimain/NiQuatTransform.h
// g_zeroPoint331c458: declared there too
// GetWindVector, a_speed, a_angle, a_out: GUESS(low)
#pragma once

#include <cmath>

#include "../../gamebryo/nimain/NiQuatTransform.h"

void GetWindVector(float a_speed, float a_angle, NiPoint3& a_out);
