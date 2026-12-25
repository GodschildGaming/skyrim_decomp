// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// StdElement1302e30, Element1302e30, Object1302e30, Elements1302e30: GUESS(low) STANDIN; what the elements share is unknown
// AcquiringAllocator1302e30: from unmapped/support/AcquiringAllocator1302e30.h, labelled there
#pragma once

#include <cstddef>
#include <memory>
#include <vector>

#include "../unmapped/support/AcquiringAllocator1302e30.h"

// Names the unit and holds nothing: the element is a type of the standard library or of another header, or a plain
// number, so there are no members to declare for it.
struct StdElement1302e30 {};

struct Object1302e30;

// An element of the container: a shared reference to an object.
using Element1302e30 = std::shared_ptr<Object1302e30>;

// The vector of these elements.
using Elements1302e30 = std::vector<Element1302e30, AcquiringAllocator1302e30<Element1302e30>>;
static_assert(sizeof(Elements1302e30) == 0x18, "Elements1302e30 size");
