// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86ac60 Function_86ac60
// CI hash: 0x86ac60 ?Function_86ac60@@YA_NPEBVBGSEncounterZone@@0@Z
// Adapted bodies: none.
#include "FreeFunction_86ac60.h"

// The zone flag that lifts the combat boundary.
constexpr std::uint32_t kDisableCombatBoundary = 2;

// Whether a flag bit is set; the zone flags are a signed byte.
inline bool HasZoneFlag(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Whether two zones count as one for combat; a missing zone stands for the default one.
// They do when they are the same zone or when the first one has the flag; the flag of the second is not tested.
bool Function_86ac60(const BGSEncounterZone* a_zone, const BGSEncounterZone* a_other)
{
    if (!a_zone) {
        a_zone = gDefaultEncounterZone;
    }
    if (!a_other) {
        a_other = gDefaultEncounterZone;
    }
    bool result = false;
    if (a_zone == a_other) {
        result = true;
    } else if (HasZoneFlag(static_cast<std::int8_t>(a_zone->data.flags), kDisableCombatBoundary)) {
        result = true;
    }
    return result;
}
