// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TESObjectREFR: EXE_RTTI
// fixedPersistentRefMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0xA8 as there, a partial view of the hash map
// NiPoint3, x, y, z, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::Function3105a0, PersistentRefMap3105a0, PersistentRefTable3105a0, PersistentRefTable3105a0::Function313810, ClosestRef3105a0, ClosestRefVisitor3105a0, g_lock31df4d8: STANDIN GUESS(low)
// origin, distance, found, closest, visitor, table, a_position, a_visitor, lock, unk000, unk00: GUESS(low)
// BSSpinLock: from bscore/ZeroOverheadHeap.h, labelled there; BSSpinLockGuard: from bscore/BSSpinLockGuard_54a2a0.h, labelled there
#pragma once

#include "../../bscore/BSSpinLockGuard_54a2a0.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class NiPoint3
{
public:
    // Copies the coordinates one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The closest reference to a point found so far.
struct ClosestRef3105a0
{
    // Starts with nothing found.
    explicit ClosestRef3105a0(const NiPoint3& a_position) : origin(a_position), distance(FLT_MAX), found(nullptr) {}

    NiPoint3       origin;    // 00
    float          distance;  // 0C
    TESObjectREFR* found;     // 10
};
static_assert(offsetof(ClosestRef3105a0, found) == 0x10, "found offset");

struct ClosestRefVisitor3105a0
{
    ClosestRef3105a0& closest;  // 00
};

// The table inside the hash map.
struct PersistentRefTable3105a0
{
    // A guess: visits every reference in the table and keeps the closest one that qualifies.
    void Function313810(const ClosestRefVisitor3105a0& a_visitor);

    std::uint64_t unk00[5];  // 00
};

struct PersistentRefMap3105a0
{
    std::uint64_t            unk00;  // 00
    PersistentRefTable3105a0 table;  // 08
};
static_assert(sizeof(PersistentRefMap3105a0) == 0x30, "hash map size");

// The lock the persistent reference map is read under.
extern BSSpinLock g_lock31df4d8;

class TESWorldSpace
{
public:
    // The closest fixed persistent reference to a_position, or null.
    TESObjectREFR* Function3105a0(const NiPoint3& a_position);  // compared: 0x3105a0

    std::uint8_t           unk000[0xA8];           // 000
    PersistentRefMap3105a0 fixedPersistentRefMap;  // 0A8
};
static_assert(offsetof(TESWorldSpace, fixedPersistentRefMap) == 0xA8, "fixedPersistentRefMap offset");
