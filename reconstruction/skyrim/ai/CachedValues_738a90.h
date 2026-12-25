// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers).
// Code origin: the order of the reads follows the cited sibling; the layout and names follow CrashLogger; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:9
// BGSLoadGameBuffer, LoadedValueTable, KeyIndexFn: declared in skyrim_shared/saveload/BGSLoadGameBuffer_738e80.h
// CachedValues, cachedRadius, cachedWidth, cachedLength, cachedForwardLength, cachedDPS, cachedEyeLevel, cachedWalkSpeed, cachedRunSpeed, cachedJogSpeed, cachedFastWalkSpeed, booleanValues, flags, actorValueCache, maxActorValueCache: CRASHLOGGER_PDB(59818@2026.10.24)
// CachedValues::LoadGame, CachedValueArray738a90, capacity, unk0C, size, unk14, ActorValueCacheIndex, MaxActorValueCacheIndex, LoadValue: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_738e80.h"

// Return the place of an actor value in the current and the maximum cache, or -1 when it is not cached.
std::int32_t ActorValueCacheIndex(std::uint32_t a_actorValue);     // callee at 0x4431d0
std::int32_t MaxActorValueCacheIndex(std::uint32_t a_actorValue);  // callee at 0x443260

// One array of cached actor values.
struct CachedValueArray738a90 : public LoadedValueTable
{
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(CachedValueArray738a90) == 0x18, "CachedValueArray738a90 size");

class CachedValues
{
public:
    // Reads the cached measures, flags and actor values back from a save.
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    float                  cachedRadius;         // 00
    float                  cachedWidth;          // 04
    float                  cachedLength;         // 08
    float                  cachedForwardLength;  // 0C
    float                  cachedDPS;            // 10
    float                  cachedEyeLevel;       // 14
    float                  cachedWalkSpeed;      // 18
    float                  cachedRunSpeed;       // 1C
    float                  cachedJogSpeed;       // 20
    float                  cachedFastWalkSpeed;  // 24
    std::uint32_t          booleanValues;        // 28
    std::uint32_t          flags;                // 2C
    CachedValueArray738a90 actorValueCache;      // 30
    CachedValueArray738a90 maxActorValueCache;   // 48
};
static_assert(sizeof(CachedValues) == 0x60, "CachedValues size");
