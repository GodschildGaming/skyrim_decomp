// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function614cf0, HashEntry_614cf0, HashMap_614cf0, MapOwner_614cf0, DataHandler_614cf0, g_dataHandler_614cf0, IsTempId_1c3680, ComputeHash_ce2570, InsertPair_293160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HashEntry_614cf0 {
    std::uint32_t key;
    std::uint32_t value;
    HashEntry_614cf0* next;
};
static_assert(sizeof(HashEntry_614cf0) == 0x10, "HashEntry_614cf0 size mismatch");
static_assert(offsetof(HashEntry_614cf0, key) == 0x00, "HashEntry_614cf0::key offset mismatch");
static_assert(offsetof(HashEntry_614cf0, value) == 0x04, "HashEntry_614cf0::value offset mismatch");
static_assert(offsetof(HashEntry_614cf0, next) == 0x08, "HashEntry_614cf0::next offset mismatch");

struct HashMap_614cf0 {
    std::uint32_t unk00;
    std::uint32_t bucketCount;
    std::uint8_t unk08[0x08];
    HashEntry_614cf0* sentinel;
    std::uint8_t unk18[0x08];
    HashEntry_614cf0* entries;
};
static_assert(sizeof(HashMap_614cf0) == 0x28, "HashMap_614cf0 size mismatch");
static_assert(offsetof(HashMap_614cf0, bucketCount) == 0x04, "HashMap_614cf0::bucketCount offset mismatch");
static_assert(offsetof(HashMap_614cf0, sentinel) == 0x10, "HashMap_614cf0::sentinel offset mismatch");
static_assert(offsetof(HashMap_614cf0, entries) == 0x20, "HashMap_614cf0::entries offset mismatch");

struct MapOwner_614cf0 {
    std::uint8_t unk00[0x08];
    HashMap_614cf0 forwardMap;
    std::uint8_t unk30[0x08];
    HashMap_614cf0 reverseMap;
    std::uint32_t nextId;
};
static_assert(offsetof(MapOwner_614cf0, forwardMap) == 0x08, "MapOwner_614cf0::forwardMap offset mismatch");
static_assert(offsetof(MapOwner_614cf0, reverseMap) == 0x38, "MapOwner_614cf0::reverseMap offset mismatch");
static_assert(offsetof(MapOwner_614cf0, nextId) == 0x60, "MapOwner_614cf0::nextId offset mismatch");

struct DataHandler_614cf0 {
    std::uint8_t unk00;
};

extern DataHandler_614cf0* g_dataHandler_614cf0;
bool IsTempId_1c3680(DataHandler_614cf0* handler, std::uint32_t formId);
void ComputeHash_ce2570(std::uint32_t* outHash, std::uint32_t key);
void InsertPair_293160(HashMap_614cf0* map, const std::uint32_t* key, const std::uint32_t* value, const std::uint32_t* hash);
std::uint32_t Function614cf0(MapOwner_614cf0* self, std::uint32_t formId);
