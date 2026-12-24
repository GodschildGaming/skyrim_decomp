// Source exposure: binary-analysis (the pinned image; merged units std/Std_map_const_charptr_P16_111610 and unmapped/support/FreeFunction_1163d0).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of one standard template member, adapted from the merged unit std/Std_map_const_charptr_P16_111610 (0xa7dc60).
// SPDX-License-Identifier: CC0-1.0
// StdMapDecrement116450: GUESS(low); the unit's name
// Map116450: GUESS(low); key and value follow the node in the merged unit unmapped/support/FreeFunction_1163d0; the insertion at 0x116800 compares the keys as unsigned 8-byte values
// Iterator116450: GUESS(low); the image has three equal copies of this function for the map (0x1162e0, 0x116450, 0x116960), one for each iterator class; a default constructor follows the first two only, which suggests the order unchecked, const, mutable
#pragma once

#include <cstdint>
#include <map>
#include <string>

using Map116450 = std::map<std::uint64_t, std::string>;
using Iterator116450 = Map116450::const_iterator;

// Names the unit; the function is a member of the iterator class above.
struct StdMapDecrement116450
{
};
