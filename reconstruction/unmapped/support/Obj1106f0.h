// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1106f0, Obj1106f0::Function1106f0, Obj1106f0::Map, Obj1106f0::s_map369ad10: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <map>
#include <string>

class Obj1106f0
{
public:
    // The key type follows 0x1105e0, which finds an entry by its text. guess: the mapped type; only its size is known.
    using Map = std::map<std::string, void*>;

    Map::iterator Function1106f0();  // compared: 0x1106f0

    // The merged Obj110710.h declares the first word of this map, its head node, as a pointer of its own;
    // the merged Global369ad10.h declares it as a byte of unknown type.
    static Map s_map369ad10;
};
