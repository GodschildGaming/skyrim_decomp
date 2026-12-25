// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h, Owner1386cc0.h and FreeFunction_13875b0.h, which state their own sources).
// Code origin: adapted from the merged guarded callbacks in leaves/GuardedDestroyCallbacks and the merged class in unmapped/support/Owner1386b48.h; the composite with a lock follows LockedComposite1421460 in Object1421460 (unmapped/support) of the open pull request 4082 at 94f73a4b0a (same contributor, CC0-1.0); checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1385f00 Function1385f00
// Adapted bodies: Function1385f00, from GuardedDestroyCallbacks::Destroy131d230 (leaves/GuardedDestroyCallbacks.cpp); ~Owner1386cc0, from unmapped/support/Owner1386cc0.cpp; ~Owner1386b48Base178, from Obj1386d00 in unmapped/support/Obj1386d00.h
#include "FreeFunction_1385f00.h"

// Destroys the object, if there is one, and frees it when the library has been given a function for that.
void Function1385f00(Object1385f00* a_object)
{
    if (a_object != nullptr) {
        a_object->~Object1385f00();
        if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
            CallbackSlot3356370(a_object);
        }
    }
}
