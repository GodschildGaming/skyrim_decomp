// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x12560d0 (reconstruction/unmapped/support/FreeFunction_12560d0.cpp); the owner type comes from its header.
// SPDX-License-Identifier: CC0-1.0
// Function12560a0, Helper12cc2c0, TextList12560a0, a_self, a_list: GUESS(low)
#pragma once

#include "FreeFunction_12560d0.h"

// guess: a list of strings; the callee hands it on to a function that appends copies of strings to it.
struct TextList12560a0;

int Helper12cc2c0(Inner12560d0* a_inner, TextList12560a0* a_list);  // callee at 0x12cc2c0, declared only
int Function12560a0(Owner12560d0* a_self, TextList12560a0* a_list);  // compared: 0x12560a0
