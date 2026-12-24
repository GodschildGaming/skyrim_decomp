// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandleIntMapStorage_c6be50, ObjectHandle_c6be50, HandleIntEntry_c6be50, entries, countAndFlags, hashMask, object, id, key, value: GUESS(low) STANDIN; a hash map from a 16-byte handle to an int, as the functions next to this one use it
// HandleIntMap_c6be50, GetKey, a_index: GUESS(low) STANDIN; the map class is not identified
#pragma once

#include <cstdint>

// guess: the 16-byte handle the map is keyed by. The all-ones value in its first field marks a free entry.
struct ObjectHandle_c6be50
{
    std::int64_t object;  // 00
    std::int64_t id;      // 08
};

struct HandleIntEntry_c6be50
{
    ObjectHandle_c6be50 key;    // 00
    std::int32_t        value;  // 10
};
static_assert(sizeof(HandleIntEntry_c6be50) == 0x18, "HandleIntEntry_c6be50 size");

// guess: the storage shared by the maps from such a handle to an int
struct HandleIntMapStorage_c6be50
{
    HandleIntEntry_c6be50* entries;        // 00
    std::int32_t           countAndFlags;  // 08
    std::int32_t           hashMask;       // 0C, table size minus one
};
static_assert(sizeof(HandleIntMapStorage_c6be50) == 0x10, "HandleIntMapStorage_c6be50 size");

class HandleIntMap_c6be50 : public HandleIntMapStorage_c6be50
{
public:
    ObjectHandle_c6be50 GetKey(int a_index) const;
};
