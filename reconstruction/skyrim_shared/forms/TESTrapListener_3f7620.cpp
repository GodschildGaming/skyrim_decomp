// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f7620 TESTrapListener_3f7620::sub_1403982B0
// CI hash: 0x3f7620 ?sub_1403982B0@TESTrapListener_3f7620@@QEAAPEAVZoneEntry@Obj3f7720@@_KAEBI@Z
// Adapted bodies: none
#include "TESTrapListener_3f7620.h"

// Hands the id to the zone registered under the key and returns that zone, or null when there is none.
Obj3f7720::ZoneEntry* TESTrapListener_3f7620::sub_1403982B0(std::uint64_t a_key, const std::uint32_t& a_id)
{
    ZoneEntry* zone = FindZone(a_key);
    if (zone) {
        const std::uint32_t id = a_id;
        Function3f7720(zone, id);
        return zone;
    }
    return nullptr;
}
