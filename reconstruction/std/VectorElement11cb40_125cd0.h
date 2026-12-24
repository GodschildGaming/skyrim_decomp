// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// VectorElement11cb40: STANDIN GUESS(low); declared in the included header; the callee at 0x15bdf90 is its default constructor
// The constructor at 0x15bdf90 sets up the members that the destructor at 0x15bdb80 tears down, at the same offsets, so both belong to one type
// The choice of std::allocator::construct: GUESS(low); the function ignores its object and builds an element where it is told
#pragma once

#include <memory>

#include "VectorElement11cb40.h"
