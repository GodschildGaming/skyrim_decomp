// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// Code origin: lookup written after reconstruction/skyrim_shared/actors/ActorValueStorage_6e2de0.cpp and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e2d40 Function_6e2d40
// CI hash: 0x6e2d40 ?Function_6e2d40@@YAMAEBULocalMapFloat6e2de0@@I@Z
// Adapted bodies: Function_6e2d40, from ActorValueStorage::GetBaseValue in reconstruction/skyrim_shared/actors/ActorValueStorage_6e2de0.cpp
#include "FreeFunction_6e2d40.h"

// Looks the value up in the sorted key list while holding the storage lock for reading.
float Function_6e2d40(const LocalMapFloat6e2de0& a_map, std::uint32_t a_actorValue)
{
    std::uint8_t key = static_cast<std::uint8_t>(a_actorValue);
    ++key;  // keys are stored one above the actor value
    BSReadLockGuard guard(g_actorValueLock6e2de0);
    const std::uint8_t* cur = a_map.keys;
    std::uint8_t val = *cur;
    while (val < key && val != 0) {
        val = *++cur;
    }
    float value;
    if (val == key && a_map.values) {
        value = a_map.values[cur - a_map.keys];
    } else {
        value = 0.0f;
    }
    return value;
}
