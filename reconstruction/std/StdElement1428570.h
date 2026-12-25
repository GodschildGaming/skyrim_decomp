// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there; UniquePtr.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// StdElement1428570, Element1428570, Object1428570, Backout1428570: GUESS(low) STANDIN; what the elements own is unknown
// bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
// AcquiringAllocator1302e30: from unmapped/support/AcquiringAllocator1302e30.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "../unmapped/support/UniquePtr.h"
#include "../unmapped/support/AcquiringAllocator1302e30.h"

// Names the unit and holds nothing: the element is a type of the standard library or of another header, or a plain
// number, so there are no members to declare for it.
struct StdElement1428570 {};

struct Object1428570;

// An element of the container: an owned object.
using Element1428570 = bnet::UniquePtr<Object1428570>;

// The library's guard for elements built in raw storage.
using Backout1428570 = std::_Uninitialized_backout_al<Element1428570*, AcquiringAllocator1302e30<Element1428570>>;
