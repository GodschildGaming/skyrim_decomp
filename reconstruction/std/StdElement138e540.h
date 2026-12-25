// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// StdElement138e540, Element138e540, Elements138e540: GUESS(low) STANDIN; a 2-byte number, its meaning unknown
// AcquiringAllocator1302e30: from unmapped/support/AcquiringAllocator1302e30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/AcquiringAllocator1302e30.h"

// Names the unit and holds nothing: the element is a type of the standard library or of another header, or a plain
// number, so there are no members to declare for it.
struct StdElement138e540 {};

// An element of the container.
using Element138e540 = std::uint16_t;

// The vector of these elements.
using Elements138e540 = std::vector<Element138e540, AcquiringAllocator1302e30<Element138e540>>;
static_assert(sizeof(Elements138e540) == 0x18, "Elements138e540 size");
