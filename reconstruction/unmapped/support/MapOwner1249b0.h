// Source exposure: binary-analysis (the pinned image listing). The map is the compiler's standard library template.
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1110d0 (unmapped/support/MapOwner1110d0) with another map.
// SPDX-License-Identifier: CC0-1.0
// MapOwner1249b0, MapOwner1249b0::Map, MapOwner1249b0::Erase, MapOwner1249b0::map_369ae40, a_where: GUESS(low)
#pragma once

#include <cstdint>
#include <map>
#include <string>

// The class that keeps one map for the whole program. Merged units that use other parts of the same map
// (Global369ae40.h) declare it only as a byte.
class MapOwner1249b0
{
public:
    // The map is a tree of 0x48-byte nodes, each with a text as its key and eight more bytes.
    // guess: the value is a number; nothing here reads it.
    using Map = std::map<std::string, std::uint64_t>;

    Map::iterator Erase(Map::const_iterator a_where);  // compared: 0x1249b0

    static Map map_369ae40;  // 0x369ae40, declared only
};
static_assert(sizeof(MapOwner1249b0::Map) == 0x10, "MapOwner1249b0::Map size");
