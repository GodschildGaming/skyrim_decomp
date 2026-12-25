// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_b_f4.cpp:89
// ActorProcess: EXE_RTTI
// Crime, CallForHelpVisitor, crime, doors, criminal, alerted, FindDoorsToSendYellAlarm, EnumReferenceCallback, EnumReferencesCloseToPointFromInterior, EnumTeleportDoorsCloseToPoint, BGSLoadedReferenceCollection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CallforHelpQueued, hItem, hCriminal: GUESS(medium); the cited sibling uses the same or similar names (its class for the function is AIProcess)
// AlarmDoorStorage6f5820, AlarmDoorCount6f5820, AlarmDoors6f5820, HighProcess6f5820, CallForHelp71abb0, g_loadedReferences31a5730, g_processLists219e570, g_callForHelpDistance209fd58, high, heap, data, capacity, size, GetItem, GetCriminal, Free, unknown00: GUESS(low) STANDIN
// Actor, TESObjectREFR, NiPoint3, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: declared in skyrim_shared/refs/HeldReference.h and skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HeldReference.h"

// A crime that witnesses can call for help about.
class Crime
{
public:
    BSPointerHandle<TESObjectREFR> GetItem() const { return hItem; }
    BSPointerHandle<Actor>         GetCriminal() const { return hCriminal; }

private:
    std::uint8_t                   unknown00[0x08];  // 00
    BSPointerHandle<TESObjectREFR> hItem;        // 08
    BSPointerHandle<Actor>         hCriminal;    // 0C
};

// Storage of the door list, taken from the thread's scrap heap.
class AlarmDoorStorage6f5820
{
public:
    AlarmDoorStorage6f5820() : heap(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         heap;      // 00
    void*         data;      // 08
    std::uint32_t capacity;  // 10
};

class AlarmDoorCount6f5820
{
public:
    AlarmDoorCount6f5820();   // callee at 0xce0970
    ~AlarmDoorCount6f5820();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// The doors near a caller through which others may hear the call.
class AlarmDoors6f5820 : public AlarmDoorStorage6f5820, public AlarmDoorCount6f5820
{
public:
    AlarmDoors6f5820() {}

    ~AlarmDoors6f5820()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};

typedef bool (*EnumReferenceCallback)(TESObjectREFR* a_reference, void* a_doors);

// Adds a door that leads somewhere to the list.
bool FindDoorsToSendYellAlarm(TESObjectREFR* a_reference, void* a_doors);  // callee at 0x71a570

// callee at 0x2c28f0
void EnumReferencesCloseToPointFromInterior(TESObjectCELL* a_cell, const NiPoint3& a_center, float a_radius, const NiPoint3& a_origin, float a_originRadius, EnumReferenceCallback a_callback, void* a_doors);

class BGSLoadedReferenceCollection
{
public:
    // callee at 0x296e70
    void EnumTeleportDoorsCloseToPoint(const NiPoint3& a_center, float a_radius, const NiPoint3& a_origin, float a_originRadius, EnumReferenceCallback a_callback, void* a_doors) const;
};

// Tells every actor nearby about the call.
struct CallForHelpVisitor
{
    CallForHelpVisitor(Crime* a_crime, AlarmDoors6f5820* a_doors) :
        crime(a_crime), doors(a_doors), criminal(a_crime->GetCriminal())
    {
        alerted = false;
    }

    Crime*                                                              crime;     // 00
    AlarmDoors6f5820*                                                   doors;     // 08
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> criminal;  // 10
    bool                                                                alerted;   // 18
};
static_assert(offsetof(CallForHelpVisitor, alerted) == 0x18, "alerted offset");

class ProcessLists;

void CallForHelp71abb0(ProcessLists* a_processes, CallForHelpVisitor& a_visitor);  // callee at 0x71abb0

extern BGSLoadedReferenceCollection* g_loadedReferences31a5730;    // data at 0x31a5730
extern ProcessLists*                 g_processLists219e570;        // data at 0x219e570
extern std::int32_t                  g_callForHelpDistance209fd58;  // data at 0x209fd58

struct HighProcess6f5820;

class ActorProcess
{
public:
    void CallforHelpQueued(Actor* a_actor, Crime* a_crime);

private:
    std::uint8_t       unknown00[0x10];  // 00
    HighProcess6f5820* high;         // 10
};
