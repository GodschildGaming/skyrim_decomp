// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; sibling source through the merged unit named below; the pinned image listing).
// Code origin: written from the pinned image listing; the list removal is adapted, see Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSZoneTargetListener_407f10::RemoveZone, inlined in the compared body, from its merged form at 0x3f76c0 (reconstruction/unmapped/support/Obj3f76c0.cpp), which is shaped like the sibling source cited below (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:3255
// TESTrapListener_407f10, BGSZoneTargetListener_407f10, bhkTrapListener_407f10, hkpPhantomListener_407f10: EXE_RTTI; the names the image gives these classes, with a suffix
// ZoneEntry_407f10: CRASHLOGGER_PDB(59818@2026.10.24); the class name, with a suffix
// hkpPhantomListener_407f10::PhantomAddedCallback, hkpPhantomListener_407f10::PhantomRemovedCallback, TESTrapListener_407f10::PhantomRemovedCallback, hkpPhantom_407f10::collidable, hkpCollidable_407f10::GetCollisionLayer, bhkCollisionFilter_407f10::triggerField: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpPhantom_407f10, hkpCollidable_407f10, bhkCollisionFilter_407f10: STANDIN GUESS(low); views of the classes with those names
// BGSZoneTargetListener_407f10::RemoveZone: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the shape of the body, the name is a guess
// BGSZoneTargetListener_407f10::FindZone, BGSZoneTargetListener_407f10::zones, ZoneEntry_407f10::next, ZoneEntry_407f10::collidable, bhkCollisionFilter_407f10::IsTriggerLayer, g_collisionFilter21a3e00: GUESS(low)
// ZoneEntry_407f10::unk08, bhkTrapListener_407f10::unk08, hkpPhantom_407f10::unk00, hkpCollidable_407f10::unk00, hkpCollidable_407f10::layer, hkpCollidable_407f10::filterRest, bhkCollisionFilter_407f10::unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpCollidable_407f10
{
    // The layer the collidable belongs to.
    std::uint32_t GetCollisionLayer() const { return layer; }

    std::uint8_t  unk00[0x2C];      // 00
    std::uint32_t layer : 7;        // 2C; the low part of the filter word
    std::uint32_t filterRest : 25;  // 2C
};
static_assert(sizeof(hkpCollidable_407f10) == 0x30, "hkpCollidable_407f10 size");

struct hkpPhantom_407f10
{
    std::uint8_t         unk00[0x20];  // 00
    hkpCollidable_407f10 collidable;   // 20
};
static_assert(offsetof(hkpPhantom_407f10, collidable) == 0x20, "hkpPhantom_407f10::collidable offset");

struct bhkCollisionFilter_407f10
{
    bool IsTriggerLayer(std::uint32_t a_layer) const { return (triggerField & (1ull << a_layer)) != 0; }

    std::uint8_t  unk000[0x3D0];  // 000
    std::uint64_t triggerField;   // 3D0
};
static_assert(offsetof(bhkCollisionFilter_407f10, triggerField) == 0x3D0, "bhkCollisionFilter_407f10::triggerField offset");

extern bhkCollisionFilter_407f10* g_collisionFilter21a3e00;  // external: 0x21a3e00

// One trap zone, kept in a singly linked list.
class ZoneEntry_407f10
{
public:
    virtual ~ZoneEntry_407f10();

    std::uint64_t               unk08;       // 08
    ZoneEntry_407f10*           next;        // 10
    const hkpCollidable_407f10* collidable;  // 18
};
static_assert(offsetof(ZoneEntry_407f10, collidable) == 0x18, "ZoneEntry_407f10::collidable offset");

class hkpPhantomListener_407f10
{
public:
    virtual ~hkpPhantomListener_407f10();                               // 00
    virtual void PhantomAddedCallback(hkpPhantom_407f10* a_phantom);    // 01
    virtual void PhantomRemovedCallback(hkpPhantom_407f10* a_phantom);  // 02
};

class BGSZoneTargetListener_407f10 : public hkpPhantomListener_407f10
{
public:
    // The zone made for the collidable, or null.
    ZoneEntry_407f10* FindZone(const hkpCollidable_407f10* a_collidable) const
    {
        ZoneEntry_407f10* zone = zones;
        while (zone && zone->collidable != a_collidable) {
            zone = zone->next;
        }
        return zone;
    }

    // Unlinks the zone and deletes it; a null zone is ignored.
    void RemoveZone(ZoneEntry_407f10* a_zone)
    {
        if (a_zone) {
            ZoneEntry_407f10* first = zones;
            if (a_zone == first) {
                first = a_zone->next;
            } else {
                ZoneEntry_407f10* previous = first;
                while (previous) {
                    ZoneEntry_407f10* next = previous->next;
                    if (a_zone == next) {
                        previous->next = next->next;
                        break;
                    }
                    previous = next;
                }
            }
            zones = first;
            delete a_zone;
        }
    }

    ZoneEntry_407f10* zones;  // 08
};
static_assert(sizeof(BGSZoneTargetListener_407f10) == 0x10, "BGSZoneTargetListener_407f10 size");

// The first base; what it holds is not needed here.
class bhkTrapListener_407f10
{
public:
    virtual ~bhkTrapListener_407f10();

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(bhkTrapListener_407f10) == 0x28, "bhkTrapListener_407f10 size");

class TESTrapListener_407f10 : public bhkTrapListener_407f10, public BGSZoneTargetListener_407f10
{
public:
    void PhantomRemovedCallback(hkpPhantom_407f10* a_phantom) override;  // compared: 0x407f10
};
static_assert(sizeof(TESTrapListener_407f10) == 0x38, "TESTrapListener_407f10 size");
