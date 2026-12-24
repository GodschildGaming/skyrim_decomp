// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the function is the compiler's own standard library template; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// VectorElement11cb40: STANDIN GUESS(low); declared in the included header; its destructor is the callee at 0x15bdb80
// The choice of std::allocator::destroy: GUESS(low); the function ignores its object and destroys the element it is given
#pragma once

#include <memory>

#include "VectorElement11cb40.h"
