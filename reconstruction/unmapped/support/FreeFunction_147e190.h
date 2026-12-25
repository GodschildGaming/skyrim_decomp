// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: twin of 0x147db50 (unmapped/support/FreeFunction_147db50), adapted like it from FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function147e190, from Function147db50 (unmapped/support/FreeFunction_147db50.cpp), after Function1385f00 in FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0) and GuardedDestroyCallbacks::Destroy131d230 (leaves/GuardedDestroyCallbacks.cpp)
// Function147e190, a_object: GUESS(low)
// Object1481b80: GUESS(low) STANDIN; declared in the included header Object1481b80.h
// CallbackGuard3356368, CallbackSlot3356370: GUESS(low) STANDIN; declared in the included header GuardedDestroyCallbacks.h
#pragma once

#include "../../leaves/GuardedDestroyCallbacks.h"
#include "FreeFunction_147db50.h"

// Does the same as Function147db50. It has a file of its own because the image has the whole destructor in each of the two,
// not one copy that both call.
void Function147e190(Object1481b80* a_object);  // compared: 0x147e190
