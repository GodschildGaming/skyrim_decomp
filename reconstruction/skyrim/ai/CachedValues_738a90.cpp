// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:10
// 0x738a90 CachedValues::LoadGame
// CI hash: 0x738a90 ?LoadGame@CachedValues@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the sequence of reads follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: LoadValue is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807
#include "CachedValues_738a90.h"

namespace
{
// Reads one plain value in the byte order of the save.
template <class T>
inline void LoadValue(BGSLoadGameBuffer* a_buffer, T& a_value)
{
    a_buffer->LoadDataEndian(&a_value, sizeof(T), sizeof(T));
}
}

// The two flag words come first, then the measures and speeds, then the two actor value caches.
void CachedValues::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    LoadValue(a_buffer, flags);
    LoadValue(a_buffer, booleanValues);
    LoadValue(a_buffer, cachedRadius);
    LoadValue(a_buffer, cachedWidth);
    LoadValue(a_buffer, cachedLength);
    LoadValue(a_buffer, cachedForwardLength);
    LoadValue(a_buffer, cachedDPS);
    LoadValue(a_buffer, cachedEyeLevel);
    LoadValue(a_buffer, cachedWalkSpeed);
    LoadValue(a_buffer, cachedRunSpeed);
    LoadValue(a_buffer, cachedJogSpeed);
    LoadValue(a_buffer, cachedFastWalkSpeed);
    a_buffer->sub_140692600(&actorValueCache, ActorValueCacheIndex);
    a_buffer->sub_140692600(&maxActorValueCache, MaxActorValueCacheIndex);
}
