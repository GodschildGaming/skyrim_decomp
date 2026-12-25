// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// StdElement13ddc30, Element13ddc30, Elements13ddc30: GUESS(low) STANDIN; a character
// AcquiringAllocator1302e30: from unmapped/support/AcquiringAllocator1302e30.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "../unmapped/support/AcquiringAllocator1302e30.h"

// Names the unit and holds nothing: the element is a type of the standard library or of another header, or a plain
// number, so there are no members to declare for it.
struct StdElement13ddc30 {};

// An element of the container: a character.
using Element13ddc30 = char;

// The vector of these elements.
using Elements13ddc30 = std::vector<Element13ddc30, AcquiringAllocator1302e30<Element13ddc30>>;
static_assert(sizeof(Elements13ddc30) == 0x18, "Elements13ddc30 size");
