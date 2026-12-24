// Source exposure: binary-analysis (the pinned image listing). The map is the compiler's standard library template.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MapOwner1110d0, MapOwner1110d0::Map, MapOwner1110d0::Erase, MapOwner1110d0::map_369ad10, Object1110d0, a_where: GUESS(low)
#pragma once

#include <cstdint>
#include <map>
#include <string>

class Object1110d0;  // the caller at 0x15be5d0 takes the object out of the entry, erases the entry and then deletes the object

// The class that keeps one map for the whole program. Merged units that use other parts of the same map
// (Global369ad10.h) declare it only as a byte.
class MapOwner1110d0
{
public:
    // The map is a tree of 0x48-byte nodes, each with a text as its key and a pointer as its value.
    using Map = std::map<std::string, Object1110d0*>;

    Map::iterator Erase(Map::const_iterator a_where);  // compared: 0x1110d0

    static Map map_369ad10;  // 0x369ad10, declared only
};
static_assert(sizeof(MapOwner1110d0::Map) == 0x10, "MapOwner1110d0::Map size");
