// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::AddWornOutfit_14028DDA0: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorOutfit, ActorOutfitTag, ActorOutfitList, ActorOutfitExtra, ActorOutfitEntry, ActorOutfitItem, ActorOutfitChanges, ActorOutfitCell, ActorOutfitProcess, ActorOutfitEquipment, ActorOutfitWorld, ActorOutfitRegistry, actorOutfitEquipment, actorOutfitWorld, actorOutfitRegistry, inventoryForOutfit, findTag, equip, canUpdate, cellIndex, contains, remove, add, refresh, unknown, id, outfitId, value, next, item, extras, entries, state, formType, parentCell, process, beforeParentCell, beforeProcess: GUESS(low)
#pragma once

#include <cstdint>

class Actor;
class ActorOutfitItem;

struct ActorOutfit
{
    std::uint8_t unknown[0x14];
    std::uint32_t id;
};

struct ActorOutfitTag
{
    std::uint8_t unknown[0x10];
    std::uint32_t outfitId;
};

template <class T>
struct ActorOutfitList
{
    T* value;
    ActorOutfitList* next;
};

class ActorOutfitExtra
{
public:
    ActorOutfitTag* findTag();
};

// NOTE: Only the final extras node may be empty. Earlier nodes must carry a stack.
struct ActorOutfitEntry
{
    ActorOutfitItem* item;
    ActorOutfitList<ActorOutfitExtra>* extras;
};

struct ActorOutfitChanges
{
    ActorOutfitList<ActorOutfitEntry>* entries;
};

struct ActorOutfitCell
{
    std::uint8_t unknown[0x44];
    std::uint8_t state;
};

class ActorOutfitProcess
{
public:
    void refresh(unsigned flags);
};

class ActorOutfitEquipment
{
public:
    void equip(Actor*, ActorOutfitItem*, ActorOutfitExtra*, int count, void* slot,
               bool immediate, bool force, bool sound, bool apply);
};

class ActorOutfitWorld
{
public:
    bool canUpdate(ActorOutfitCell*, unsigned mode);
    unsigned cellIndex(ActorOutfitCell*, unsigned mode);
};

class ActorOutfitRegistry
{
public:
    bool contains(Actor*);
    void remove(Actor*);
    void add(Actor*, unsigned index, unsigned mode);
};

extern ActorOutfitEquipment* actorOutfitEquipment;
extern ActorOutfitWorld* actorOutfitWorld;
extern ActorOutfitRegistry* actorOutfitRegistry;

class Actor
{
public:
    void AddWornOutfit_14028DDA0(ActorOutfit* outfit, bool immediate);

private:
    ActorOutfitChanges* inventoryForOutfit();

    std::uint8_t unknown[0x1A];
    std::uint8_t formType;
    std::uint8_t beforeParentCell[0x60 - 0x1B];
    ActorOutfitCell* parentCell;
    std::uint8_t beforeProcess[0xF8 - 0x68];
    ActorOutfitProcess* process;
};
