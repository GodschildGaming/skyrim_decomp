// Source exposure: mixed (the pinned image listing; AcquiringAllocator1302e30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template; the bodies named on the Adapted bodies line are adapted.
// StdElement12ee7d0, Element12ee7d0, Elements12ee7d0: GUESS(low) STANDIN; a byte, its meaning unknown
// AcquiringAllocator1302e30: from unmapped/support/AcquiringAllocator1302e30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/AcquiringAllocator1302e30.h"

// Names the unit and holds nothing: the element is a type of the standard library or of another header, or a plain
// number, so there are no members to declare for it.
struct StdElement12ee7d0 {};

// An element of the container.
using Element12ee7d0 = std::uint8_t;

// The vector of these elements.
using Elements12ee7d0 = std::vector<Element12ee7d0, AcquiringAllocator1302e30<Element12ee7d0>>;
static_assert(sizeof(Elements12ee7d0) == 0x18, "Elements12ee7d0 size");
