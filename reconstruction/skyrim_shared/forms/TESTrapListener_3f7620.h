// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESTrapListener_3f7620::sub_1403982B0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTrapListener_3f7620: STANDIN GUESS(low); a view of the class with that name
// TESTrapListener_3f7620::FindZone, a_key, a_id: GUESS(low)
#pragma once

#include <cstdint>

#include "unmapped/support/Obj3f7720.h"

// The merged Obj3f7720 is the same object; it lacks this member.
class TESTrapListener_3f7620 : public Obj3f7720
{
public:
    ZoneEntry* sub_1403982B0(std::uint64_t a_key, const std::uint32_t& a_id);  // compared: 0x3f7620

    // The zone registered under the key, or null.
    ZoneEntry* FindZone(std::uint64_t a_key) const
    {
        ZoneEntry* zone = head;
        while (zone && zone->unk18 != a_key) {
            zone = zone->next;
        }
        return zone;
    }
};
