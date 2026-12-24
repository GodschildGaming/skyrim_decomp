// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours. Stamped as a twin of 0x140600 (std/StdElement140600.h, same change).
// SPDX-License-Identifier: CC0-1.0
// StdElement140640: GUESS(low) STANDIN; only names this unit
// guess: this step of the call is told from its two twins only by the order in which the compiler emits them
#pragma once

#include "StdElement140600.h"

// An empty type that only names this unit; the template is instantiated over the types of the included unit.
struct StdElement140640
{
};
