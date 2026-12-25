// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// StdElement12b32b0, Element12b32b0, Map12b32b0, Tree12b32b0: GUESS(low) STANDIN; a map from a 64-bit key to a pointer, what both mean is unknown
#pragma once

#include <cstdint>
#include <map>
#include <utility>

// Names the unit and holds nothing: the element is a type of the standard library or of another header, or a plain
// number, so there are no members to declare for it.
struct StdElement12b32b0 {};

// The map; it uses the standard allocator.
using Map12b32b0 = std::map<std::uint64_t, void*>;

// An element of the container.
using Element12b32b0 = Map12b32b0::value_type;

// The tree the map is built on.
using Tree12b32b0 = Map12b32b0::_Mybase;
