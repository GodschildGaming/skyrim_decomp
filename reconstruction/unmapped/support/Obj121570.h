// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj121570, Construct, Element121570: GUESS(low) STANDIN; original owner and element type are unknown
#pragma once

#include <vector>

#include "Global369adc8.h"

struct Element121570;

// Sets up the vector of pointers that starts at Global369adc8::unk; the merged declaration of that
// global gives only its first byte.
// Guess: the original may be a constructor of the vector itself, compiled for this one object.
class Obj121570
{
public:
    static std::vector<Element121570*>* Construct();
};
