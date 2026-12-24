// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1240b0, Obj1240b0::Function1240b0, Obj1240b0::Map, Obj1240b0::s_map369ae40: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <map>
#include <string>

class Obj1240b0
{
public:
    // The key type follows 0x123fa0, which finds an entry by its text. guess: the mapped type; only its size is known.
    using Map = std::map<std::string, void*>;

    Map::iterator Function1240b0();  // compared: 0x1240b0

    // The merged Obj1240d0.h declares the first word of this map, its head node, as a pointer of its own;
    // the merged Global369ae40.h declares it as a byte of unknown type.
    static Map s_map369ae40;
};
