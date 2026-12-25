// Source exposure: mixed (the executable's run-time type information; community declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x408eb0 TESTrapListener_408eb0::CreateEntry
// CI hash: 0x408eb0 ?CreateEntry@TESTrapListener_408eb0@@UEAAPEAVZoneEntry_408eb0@@AEBVObjectRefHandle_408eb0@@PEBUhkpCollidable_408eb0@@@Z
// Adapted bodies: none
#include "TESTrapListener_408eb0.h"

// Makes the entry that ties the reference behind the handle to its collidable.
ZoneEntry_408eb0* TESTrapListener_408eb0::CreateEntry(const ObjectRefHandle_408eb0& a_handle, const hkpCollidable_408eb0* a_collidable)
{
    return new TrapEntry_408eb0(a_handle, a_collidable);
}
