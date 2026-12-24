// Source exposure: binary-analysis (the pinned image listing). The map is the compiler's standard library template.
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1110d0 (unmapped/support/MapOwner1110d0) with another map.
// SPDX-License-Identifier: CC0-1.0
// MapOwner114bc0, MapOwner114bc0::Map, MapOwner114bc0::Erase, MapOwner114bc0::map_369ad38, a_where: GUESS(low)
#pragma once

#include <cstdint>
#include <map>
#include <string>

// The class that keeps one map for the whole program. Merged units that use other parts of the same map
// (Global369ad38.h) declare it only as a byte.
class MapOwner114bc0
{
public:
    // The map is a tree of 0x48-byte nodes, each with an eight-byte key and a text as its value.
    // guess: the key is a number; it could be a pointer as well.
    using Map = std::map<std::uint64_t, std::string>;

    Map::iterator Erase(Map::const_iterator a_where);  // compared: 0x114bc0

    static Map map_369ad38;  // 0x369ad38, declared only
};
static_assert(sizeof(MapOwner114bc0::Map) == 0x10, "MapOwner114bc0::Map size");
