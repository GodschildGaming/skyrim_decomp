// Source exposure: mixed (the pinned image listing and, through bssystem/BSFile_eaded0.h, its RTTI).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_eaf400.cpp (0xeaf400) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// Functioneaf460, Callbackeaf460, g_callback20ce978, a_path, a_callback: GUESS(low) STANDIN
#pragma once

#include "../../bssystem/BSFile_eaded0.h"

using Callbackeaf460 = bool (*)(const char* a_path);

// Called by 0xeaf480 to test whether a directory exists.
extern Callbackeaf460 g_callback20ce978;

void Functioneaf460(Callbackeaf460 a_callback);  // compared: 0xeaf460
