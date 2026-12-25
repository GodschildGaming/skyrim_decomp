// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringMap_a78e90, Map, map: GUESS(low); an object that holds the map, whose key and value types are read from the copied fields
// std::map, _Copy_nodes: the toolchain's own <map>
#pragma once

#include <cstdint>
#include <map>
#include <string>

// Holds a map from texts to 64-bit values.
class StringMap_a78e90
{
public:
    using Map = std::map<std::string, std::uint64_t>;

    Map map;  // 00
};
