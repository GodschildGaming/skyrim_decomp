// Source exposure: binary-analysis (the pinned image; merged units std/Std_map_const_charptr_P16_111610).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of one standard template member, adapted from the merged unit std/Std_map_const_charptr_P16_111610 (0xa7dc60).
// SPDX-License-Identifier: CC0-1.0
// StdMapDecrement129610: GUESS(low); the unit's name
// Map129610: GUESS(low) STANDIN; the node has 0x30 bytes, the insertion at 0x129a90 compares unsigned 8-byte keys, and new nodes start with a cleared 8-byte value of unknown type
// Iterator129610: GUESS(low); the image has three equal copies of this function for the map (0x129610, 0x129710, 0x129bf0), one for each iterator class; a default constructor follows the first two only, which suggests the order unchecked, const, mutable
#pragma once

#include <cstdint>
#include <map>

using Map129610 = std::map<std::uint64_t, void*>;
using Iterator129610 = Map129610::const_iterator::_Mybase;

// Names the unit; the function is a member of the iterator class above.
struct StdMapDecrement129610
{
};
