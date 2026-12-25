// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h, Owner1386cc0.h and FreeFunction_13875b0.h, which state their own sources).
// Code origin: twin of 0x1385f00 (unmapped/support/FreeFunction_1385f00) in the same batch, which has the class and names its own models; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function13860c0, from Function1385f00 (unmapped/support/FreeFunction_1385f00.cpp), after GuardedDestroyCallbacks::Destroy131d230 (leaves/GuardedDestroyCallbacks.cpp)
// Function13860c0, a_object: GUESS(low); the merged Obj1385ec0.h stores its address and declares it without a parameter, here it has the one it uses
// Object1385f00: GUESS(low) STANDIN; declared in the included header FreeFunction_1385f00.h
// CallbackGuard3356368, CallbackSlot3356370: GUESS(low) STANDIN; declared in the included header GuardedDestroyCallbacks.h
#pragma once

#include "../../leaves/GuardedDestroyCallbacks.h"
#include "FreeFunction_1385f00.h"

// Does the same as Function1385f00. It has a file of its own because the image has the whole
// destructor in each of the two, not one copy that both call.
void Function13860c0(Object1385f00* a_object);  // compared: 0x13860c0
