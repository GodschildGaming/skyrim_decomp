// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121ce0, Construct: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include "Obj121570.h"

// Sets up the same vector of pointers as Obj121570.
// Guess: the original may be a constructor of the vector itself, compiled for this one object.
class Obj121ce0
{
public:
    static std::vector<Element121570*>* Construct();
};
