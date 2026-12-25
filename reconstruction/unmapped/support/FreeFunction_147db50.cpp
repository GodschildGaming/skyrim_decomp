// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0) and from the merged Object130a390 and Object13b5520 (unmapped/support); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147db50 Function147db50
// Adapted bodies: Function147db50, from Function1385f00 in FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), after GuardedDestroyCallbacks::Destroy131d230 (leaves/GuardedDestroyCallbacks.cpp); ~Object1481b80, from unmapped/support/Object130a390.cpp
#include "FreeFunction_147db50.h"

// Destroys the object, if there is one, and frees it when the library has been given a function for that.
void Function147db50(Object1481b80* a_object)
{
    if (a_object != nullptr) {
        a_object->~Object1481b80();
        if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
            CallbackSlot3356370(a_object);
        }
    }
}
