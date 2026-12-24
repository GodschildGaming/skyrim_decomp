// Source exposure: binary-analysis (the pinned image; merged units std/Std_map_const_charptr_P16_111610 and std/Std_map_std__string_P8_125dd0).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of one standard template member, adapted from the merged unit std/Std_map_const_charptr_P16_111610 (0xa7dc60).
// SPDX-License-Identifier: CC0-1.0
// StdMapDecrement125ce0: GUESS(low); the unit's name
// Map125ce0: GUESS(low); the map type and P8 come from the merged unit std/Std_map_std__string_P8_125dd0, which compares the same map's node release at 0x125dd0
// Iterator125ce0: GUESS(low); the image has three equal copies of this function for the map (0x125ce0, 0x125e50, 0x126420), one for each iterator class; a default constructor follows the first two only, which suggests the order unchecked, const, mutable
#pragma once

#include <map>
#include <string>

#include "Std_map_std__string_P8_125dd0.h"

using Map125ce0 = std::map<std::string, P8>;
using Iterator125ce0 = Map125ce0::const_iterator::_Mybase;

// Names the unit; the function is a member of the iterator class above.
struct StdMapDecrement125ce0
{
};
