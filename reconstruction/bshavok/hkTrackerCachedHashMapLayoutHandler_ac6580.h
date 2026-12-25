// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerCachedHashMapLayoutHandler: EXE_RTTI STANDIN; only what these functions need is declared
// TrackedArray, type, count, start, size, CachedHashMap, elements, numElements, hashMod, FindBlock, TypeCache, NewType, LayoutContext, unk00, types, GetReferences, g_hashMapElementName: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkTrackerCachedHashMapLayoutHandler (hkTrackerLayoutHandler)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Texts of the game, referred to and not repeated here.
extern const char g_hashMapElementName[];  // data at 0x19c0728

struct TrackedArray
{
    const void*  type;   // 00
    std::int32_t count;  // 08
    const void*  start;  // 10
    std::int64_t size;   // 18
};

struct CachedHashMap
{
    const void*  elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C
};

const void* FindBlock(const void* a_blocks, const void* a_start);  // callee at 0xabce30

class TypeCache
{
public:
    const void* NewType(std::int32_t a_kind, const char* a_name, std::int32_t a_flags);  // callee at 0xabe2d0
};

struct LayoutContext
{
    std::uint8_t unk00[0x30];  // 00
    TypeCache*   types;        // 30
};

class hkTrackerCachedHashMapLayoutHandler : public hkReferencedObject
{
public:
    virtual void GetReferences(const void* a_type, LayoutContext& a_context, const void* a_blocks, const CachedHashMap& a_map,
        hkArray<TrackedArray>& a_arraysOut);
};
