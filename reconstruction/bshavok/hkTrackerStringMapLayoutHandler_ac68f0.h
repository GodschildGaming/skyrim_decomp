// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerStringMapLayoutHandler: EXE_RTTI STANDIN; only what these functions need is declared
// start, end, TrackedType, unk00, name, TrackedLayout, size, alignment, unk0C, ownsKeys, GetLayout, g_storageStringMapName: GUESS(low); offsets and sizes are from the listing
// hkSubString: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkTrackerStringMapLayoutHandler (hkTrackerLayoutHandler)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Texts of the game, referred to and not repeated here.
extern const char g_storageStringMapName[];  // data at 0x19c06e0

class hkSubString
{
public:
    hkBool operator==(const char* a_text) const;  // callee at 0xabb490

    const char* start;  // 00
    const char* end;    // 08
};

struct TrackedType
{
    std::uint64_t unk00;  // 00
    hkSubString   name;   // 08
};

struct TrackedLayout
{
    std::int64_t size;       // 00
    std::int32_t alignment;  // 08
    hkBool       unk0C;      // 0C
    hkBool       ownsKeys;   // 0D
};

class hkTrackerStringMapLayoutHandler : public hkReferencedObject
{
public:
    virtual void* GetLayout(const TrackedType& a_type, void* a_arg2, TrackedLayout& a_layoutOut);
};
