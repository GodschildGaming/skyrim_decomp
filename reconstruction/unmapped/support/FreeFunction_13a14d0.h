// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing as the twin of the merged 0x13a1450 (unmapped/support/FreeFunction_13a1450.cpp), whose header declares the types.
// Function13a14d0, a_state: GUESS(low); the merged Obj13a1410.h declares this address without a parameter, because it only stores the pointer
// State13a1450: GUESS(low) STANDIN; declared and labelled in the included header
#pragma once

#include "FreeFunction_13a1450.h"

// Destroys the state and gives its memory back; the second copy of Function13a1450 in the image.
void Function13a14d0(State13a1450* a_state);  // compared: 0x13a14d0
