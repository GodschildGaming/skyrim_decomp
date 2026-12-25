// Source exposure: mixed (the pinned image listing and its run-time type information; names from bshavok/Globals_c9a310.h and bshavok/hkpSymmetricAgentLinearCast_c7bc10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc36a0 hkpGskfAgent::Unk_0C
// Adapted bodies: none.
// CI hash: 0xcc36a0 ?Unk_0C@hkpGskfAgent@@UEAAXG@Z
#include "hkpGskfAgent_cc36a0.h"

// Gives a_id to the first entry of the set that has no id yet; does nothing when every entry has one.
void hkpGskfAgent::Unk_0C(std::uint16_t a_id)
{
    for (std::int32_t i = 0; i < unk40.count; ++i) {
        if (unk40.entries[i].id == kNoId) {
            unk40.entries[i].id = a_id;
            return;
        }
    }
}
