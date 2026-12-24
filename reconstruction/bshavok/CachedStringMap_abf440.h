// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CachedStringMap_abf440, CachedStringMapStorage_abf440, CachedStringEntry_abf440, entries, countAndFlags, hashMask, hash, unk08, unk10: GUESS(low) STANDIN; a hash map with 24-byte entries, of which only the first field is read here
// GetNext, a_index, kFreeEntry: GUESS(low)
#pragma once

#include <cstdint>

struct CachedStringEntry_abf440
{
    std::int64_t hash;   // 00, guess: the cached hash; all ones when the entry is free
    std::int64_t unk08;  // 08
    std::int64_t unk10;  // 10
};
static_assert(sizeof(CachedStringEntry_abf440) == 0x18, "CachedStringEntry_abf440 size");

struct CachedStringMapStorage_abf440
{
    CachedStringEntry_abf440* entries;        // 00
    std::int32_t              countAndFlags;  // 08
    std::int32_t              hashMask;       // 0C, table size minus one
};

class CachedStringMap_abf440 : public CachedStringMapStorage_abf440
{
public:
    static constexpr std::int64_t kFreeEntry = -1;

    std::int64_t GetNext(std::int64_t a_index) const;
};
