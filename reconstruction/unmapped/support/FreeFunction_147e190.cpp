// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: twin of 0x147db50 (unmapped/support/FreeFunction_147db50), adapted like it from FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147e190 Function147e190
// Adapted bodies: Function147e190, from Function147db50 (unmapped/support/FreeFunction_147db50.cpp), after Function1385f00 in FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0) and GuardedDestroyCallbacks::Destroy131d230 (leaves/GuardedDestroyCallbacks.cpp)
#include "FreeFunction_147e190.h"

// Destroys the object, if there is one, and frees it when the library has been given a function for that. It is
// stored next to a pointer by the function at 0x147d5a0.
void Function147e190(Object1481b80* a_object)
{
    if (a_object != nullptr) {
        a_object->~Object1481b80();
        if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
            CallbackSlot3356370(a_object);
        }
    }
}
