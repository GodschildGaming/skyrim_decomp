// Source exposure: mixed (community declarations; CrashLogger PDB names and a function size; merged project units; the pinned image listing and a private decompiler hint for the out-of-line copy of the cell lookup).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESObjectREFR, TESForm, TESObjectCELL, TESWorldSpace, BGSLocation, BGSEncounterZone, NiAVObject, NiNode, NiPoint3, BSTHashMap, TES, TESDataHandler, Calendar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this function uses are declared
// TESObjectREFR::parentCell, TESForm::formFlags, TESWorldSpace::cellMap, TESWorldSpace::encounterZone, BGSLocation::loadedCount, NiAVObject::parent, NiAVObject::AsNode, NiNode::DetachChild2, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetLocation, TESObjectCELL::GetCell3D, TESWorldSpace::GetLocationFromPosition, TESWorldSpace::GetOrCreateCell, TES::ClearResourceCaches, Calendar::GetHoursPassed, BGSEncounterZone::SetDetachTime, BGSEncounterZone::SetAttachTime, PlayerCharacter::MoveToPositionInCell: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::GetEncounterZone, TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged header skyrim_shared/refs/TESObjectREFR.h and the merged unit skyrim_shared/world/TESObjectCELL.cpp declare them
// TESWorldSpace::CellAtCoordinates, FloorToCell: GUESS(low); as the merged header skyrim_shared/world/TESWorldSpace_310ff0.h names them; CellAtCoordinates is inlined here and also exists out of line in the image
// TESObjectREFR::Get3DForPerson: GUESS(low); slot 0x6F, the name the earlier draft of 0x75ed50 uses
// TESForm::IsInitialized, BSTHashMap::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::TestBit, TESForm::RecordFlagBit, TESForm::kInitializedBit, AllowsUninitializedCells, HashKeyce2570, hashOut, BSTHashMap::Entry, BSTHashMap::Find, CellMap, key, mapped, found, capacity, freeCount, sentinel, entries: GUESS(low)
// BGSLocation::Function29a0d0, BGSLocation::Function29a270, TESObjectCELL::Function2bfe20, TES::Function1a46a0, TES::Function1a1d50, TES::Function1a18f0, TESDataHandler::Function1bab60: GUESS(low); placeholder names after their addresses, as the merged units name them
// PlayerCharacter::singleton, TESDataHandler::singleton: GUESS(low) STANDIN; the singleton pointers, declared as static members
// g_tes32303b8, g_calendar21a05d0, g_cellMapLock31df4d0, g_tls_0x5d8: GUESS(low); the thread-local byte is named by its offset in the thread-local block
// unk*, Slot00 to Slot6E and the other Slot fillers, copied, hours, firstPerson, lookupPoint, detached, cellPosition, cellAngle, world, unused, flag1, flag2, gridX, gridY, pos, whole, ref: GUESS(low)
// Adapted bodies: none known. BSTHashMap::Find, FloorToCell and the by-index TestBit follow the merged project header skyrim_shared/world/TESWorldSpace_310ff0.h; NiPoint3's member-wise copy constructor follows the earlier draft of 0x75ed50.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSReadWriteLock.h"
#include "../../../../reconstruction/bscore/MemoryLevelManager.h"

class BGSLocation;
class NiNode;
class TESObjectCELL;
class TESObjectREFR;

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& copied) : x(copied.x), y(copied.y), z(copied.z) {}

    float x;
    float y;
    float z;
};
static_assert(0xC == sizeof(NiPoint3), "a point is three floats");

class NiAVObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    // 03
    virtual NiNode* AsNode();

    // 08
    std::uint8_t unk08[0x28];
    // 30
    NiNode*      parent;
};
static_assert(0x30 == offsetof(NiAVObject, parent), "parent offset");

class NiNode : public NiAVObject
{
public:
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    // 38
    virtual void DetachChild2(NiAVObject* detached);
};

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

// A chained hash table; the buckets chain through the entry array and the sentinel ends a chain.
template <class Key, class Value>
struct BSTHashMap
{
    struct Entry
    {
        Key    key;
        Value  mapped;
        Entry* next;
    };

    // Writes the entry stored under the key and returns true, or returns false when the key is absent.
    bool Find(const Key& key, Value& found) const
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, key);
        if (!entries) {
            return false;
        }
        const Entry* entry = &entries[(capacity - 1) & hash];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == key) {
                found = entry->mapped;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    // 00
    std::uint64_t unk00;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t freeCount;
    // 14
    std::uint32_t unk14;
    // 18
    Entry*        sentinel;
    // 20
    std::uint64_t unk20;
    // 28
    Entry*        entries;
};
using CellMap = BSTHashMap<std::uint32_t, TESObjectCELL*>;
static_assert(0x30 == sizeof(CellMap), "the cell table header spans 0x30 bytes");

class TESForm
{
public:
    enum RecordFlagBit : std::uint32_t
    {
        kInitializedBit = 3
    };

    // Tests one bit of a flag word by its index.
    static bool TestBit(std::uint32_t flags, std::uint32_t bit) { return ((flags >> bit) & 1) != 0; }

    bool IsInitialized() const { return TestBit(formFlags, kInitializedBit); }

    // 00
    std::uint8_t  unk00[0x10];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t  unk14[0xC];
};
static_assert(0x20 == sizeof(TESForm), "a form header is 0x20 bytes");

class BGSLocation : public TESForm
{
public:
    void Function29a0d0();
    void Function29a270();

    // 20
    std::uint8_t          unk20[0xA8];
    // C8
    // volatile: CommonLibSSE-NG declares the loaded count volatile
    volatile std::int32_t loadedCount;
};
static_assert(0xC8 == offsetof(BGSLocation, loadedCount), "loadedCount offset");

class BGSEncounterZone : public TESForm
{
public:
    void SetDetachTime(std::uint32_t hours);
    void SetAttachTime(std::uint32_t hours);
};

class TESObjectCELL : public TESForm
{
public:
    BGSLocation*      GetLocation() const;
    BGSEncounterZone* GetEncounterZone() const;
    NiNode*           GetCell3D() const;
    void              Function2bfe20(TESObjectREFR* ref);
};

extern BSReadWriteLock              g_cellMapLock31df4d0;
extern __declspec(thread) bool      g_tls_0x5d8;

inline bool AllowsUninitializedCells() { return g_tls_0x5d8; }

class TESWorldSpace : public TESForm
{
public:
    BGSLocation*   GetLocationFromPosition(const NiPoint3& lookupPoint) const;
    TESObjectCELL* GetOrCreateCell(std::int32_t gridX, std::int32_t gridY);

    TESObjectCELL* CellAtCoordinates(std::int32_t gridX, std::int32_t gridY) const
    {
        const std::uint32_t key = (static_cast<std::uint32_t>(gridX) << 16) | static_cast<std::uint16_t>(gridY);
        TESObjectCELL* cell = nullptr;
        {
            BSReadLockGuard guard(g_cellMapLock31df4d0);
            cellMap.Find(key, cell);
        }
        if (cell && !cell->IsInitialized() && !AllowsUninitializedCells()) {
            cell = nullptr;
        }
        return cell;
    }

    // 20
    std::uint8_t                              unk20[0x38];
    // 58
    CellMap                                   cellMap;
    // 88
    std::uint8_t                              unk88[0x198];
    // 220
    BGSEncounterZone*                         encounterZone;
};
static_assert(0x58 == offsetof(TESWorldSpace, cellMap), "cellMap offset");
static_assert(0x220 == offsetof(TESWorldSpace, encounterZone), "encounterZone offset");

class TESObjectREFR
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    // 6F
    virtual NiAVObject* Get3DForPerson(bool firstPerson) const;

    TESWorldSpace* GetWorldSpace() const;

    // 08
    std::uint8_t   unk08[0x58];
    // 60
    TESObjectCELL* parentCell;
};
static_assert(0x60 == offsetof(TESObjectREFR, parentCell), "parentCell offset");

class Calendar
{
public:
    std::uint32_t GetHoursPassed() const;
};

class TES
{
public:
    void ClearResourceCaches();
    void Function1a46a0();
    void Function1a1d50();
    void Function1a18f0(bool flag1, bool flag2);
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    TESObjectCELL* Function1bab60(std::uint32_t unused, std::int32_t gridX, std::int32_t gridY, TESWorldSpace* world);
};

class PlayerCharacter : public TESObjectREFR
{
public:
    static PlayerCharacter* singleton;

    void MoveToPositionInCell(NiPoint3 cellPosition, NiPoint3 cellAngle, TESObjectCELL* cell, bool updateSky);
    void MoveToPositionInWorldSpace(const NiPoint3& targetPosition, const NiPoint3& targetAngle, TESWorldSpace* targetWorld, bool updateSky);
};

extern TES*                         g_tes32303b8;
extern Calendar*                    g_calendar21a05d0;

// The cell-grid coordinate of a world position, 4096 units per cell.
inline std::int32_t FloorToCell(float pos)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(pos));
    return static_cast<std::int32_t>(pos - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
}
