// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0) and from the merged Object130a390 and Object13b5520 (unmapped/support); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function147db50, from Function1385f00 in FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), after GuardedDestroyCallbacks::Destroy131d230 (leaves/GuardedDestroyCallbacks.cpp); ~Object1481b80, from unmapped/support/Object130a390.cpp
// Function147db50, a_object: GUESS(low)
// Object1481b80, Detach: GUESS(low) STANDIN; declared in Object1481b80.h and Object130a390.h
// CallbackGuard3356368, CallbackSlot3356370: GUESS(low) STANDIN; declared in the included header GuardedDestroyCallbacks.h
#pragma once

#include "../../leaves/GuardedDestroyCallbacks.h"
#include "Object1481b80.h"

// Detaches from the peer first. Object1481b80.cpp has the same destructor as a function of its own; it is written out here
// too because the image has the whole destructor in each of the two functions that release the object.
inline Object1481b80::~Object1481b80()
{
    Detach();
}

// Destroys an object and gives its memory back. guess: the release function of an owning pointer to the class. The function
// at 0x147e190 does the same and is in FreeFunction_147e190.cpp.
void Function147db50(Object1481b80* a_object);  // compared: 0x147db50
