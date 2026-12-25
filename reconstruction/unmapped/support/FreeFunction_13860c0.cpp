// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h, Owner1386cc0.h and FreeFunction_13875b0.h, which state their own sources).
// Code origin: twin of 0x1385f00 (unmapped/support/FreeFunction_1385f00) in the same batch, which has the class and names its own models; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13860c0 Function13860c0
// Adapted bodies: Function13860c0, from Function1385f00 (unmapped/support/FreeFunction_1385f00.cpp), after GuardedDestroyCallbacks::Destroy131d230 (leaves/GuardedDestroyCallbacks.cpp)
#include "FreeFunction_13860c0.h"

// Destroys the object, if there is one, and frees it when the library has been given a function for that. The
// constructor at 0x1385ec0 stores the address of this function next to the object.
void Function13860c0(Object1385f00* a_object)
{
    if (a_object != nullptr) {
        a_object->~Object1385f00();
        if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
            CallbackSlot3356370(a_object);
        }
    }
}
