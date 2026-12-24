// Source exposure: mixed (CrashLogger PDB names and layout; repo declarations, with sibling decompilation names through the BGSWorldLocation header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatGroup, searchState, gridMap, searchUpdateTimer, searchAreaUpdateTimer, searchStartedTimeStamp, searchTargetLoc, searchRadius, searchLocations, searchDoors, lock: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatGroup.h
// BSPathingLOSGridMap, refCount: CRASHLOGGER_PDB(59818@2026.10.24); the count's offset is from the pinned image listing
// Function81dac0, Function81e910, Function81eb60, CombatSearchLocation, location, timer, CombatSearchTimer, startTime, duration, GetTimeLeft, unk000, unk0DC, unk0FC, unknown11C, unknown150, unk08, a_index, a_location: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../skyrim_shared/forms/BGSWorldLocation_2a0fa0.h"
#include "CombatArray_81dac0.h"

// A start time and a length of time.
struct CombatSearchTimer
{
    // The time still to run; zero or less once the timer has run out.
    float GetTimeLeft() const { return duration - (g_currentTime324430c - startTime); }

    float                             startTime;               // 00
    float                             duration;                // 04
};

// One place a combat group searches, with the time it stays of interest.
struct CombatSearchLocation
{
    BGSWorldLocation                  location;                // 00
    CombatSearchTimer                 timer;                   // 18
};
static_assert(sizeof(CombatSearchLocation) == 0x20, "CombatSearchLocation size");

// The line-of-sight grid a group holds by reference count.
class BSPathingLOSGridMap
{
public:
    virtual ~BSPathingLOSGridMap();  // 00

    std::uint8_t                      unk08[0x78];             // 08
    long                              refCount;                // 80
};
static_assert(offsetof(BSPathingLOSGridMap, refCount) == 0x80, "BSPathingLOSGridMap::refCount offset");

class CombatGroup
{
public:
    void Function81dac0();                                        // compared: 0x81dac0
    void Function81e910();                                        // compared: 0x81e910
    void Function81eb60(const BGSWorldLocation& a_location);      // compared: 0x81eb60

    std::uint8_t                      unk000[0xD8];            // 000
    std::uint32_t                     searchState;             // 0D8
    std::uint32_t                     unk0DC;                  // 0DC
    BSPathingLOSGridMap*              gridMap;                 // 0E0
    CombatSearchTimer                 searchUpdateTimer;       // 0E8
    CombatSearchTimer                 searchAreaUpdateTimer;   // 0F0
    float                             searchStartedTimeStamp;  // 0F8
    std::uint32_t                     unk0FC;                  // 0FC
    BGSWorldLocation                  searchTargetLoc;         // 100
    float                             searchRadius;            // 118
    std::uint32_t                     unknown11C;              // 11C
    CombatArray<CombatSearchLocation> searchLocations;         // 120
    CombatArray<std::uint8_t>         searchDoors;             // 138
    std::uint8_t                      unknown150[0x10];        // 150
    BSReadWriteLock                   lock;                    // 160
};
static_assert(offsetof(CombatGroup, searchTargetLoc) == 0x100, "CombatGroup::searchTargetLoc offset");
static_assert(offsetof(CombatGroup, searchLocations) == 0x120, "CombatGroup::searchLocations offset");
static_assert(offsetof(CombatGroup, lock) == 0x160, "CombatGroup::lock offset");
