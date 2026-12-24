// Source exposure: binary-analysis (the pinned image; merged units std/Std_map_const_charptr_P16_111610 and std/Std_map_std__string_P8_112f30).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of one standard template member, adapted from the merged unit std/Std_map_const_charptr_P16_111610 (0xa7dc60).
// SPDX-License-Identifier: CC0-1.0
// StdMapDecrement112e40: GUESS(low); the unit's name
// Map112e40: GUESS(low); the map type and P8 come from the merged unit std/Std_map_std__string_P8_112f30, which compares the same map's node release at 0x112f30
// Iterator112e40: GUESS(low); the image has three equal copies of this function for the map (0x112e40, 0x112fb0, 0x1135d0), one for each iterator class; a default constructor follows the first two only, which suggests the order unchecked, const, mutable
#pragma once

#include <map>
#include <string>

#include "Std_map_std__string_P8_112f30.h"

using Map112e40 = std::map<std::string, P8>;
using Iterator112e40 = Map112e40::const_iterator::_Mybase;

// Names the unit; the function is a member of the iterator class above.
struct StdMapDecrement112e40
{
};
