// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::AddWornItem, TESForm, BGSBipedObjectForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::~TESForm, ActorWornEntry::~ActorWornEntry, covers, kind, mask, enchantment, ActorWornExtra, locked, inventory, condition, ActorWornEffect, refresh, ActorWornSlot, form, attachment, ActorWornBiped, slots, detach, ActorWornEntry, item, lists, count, ActorWornInventory, findWorn, add, ActorWornManager, keep, unequip, g_actorWornManager, g_actorWornHidden, ActorWornSkin, ActorWornBase, skin, ActorWornProcess, equipped, ActorWornCondition, value, ActorWornDispatch, biped, updateCondition, prepare, updateArmor, dispatch, base, extra, process, makeInventory, needsCondition, beforeValue, beforeKind, beforeAttachment, afterAttachment, beforeSlots, beforeMask, beforeBiped, beforeUpdateCondition, beforePrepare, beforeUpdateArmor, beforeBase, beforeExtra, beforeProcess, ActorWornSlotCount: GUESS(low)
#pragma once

class Actor;
struct ActorWornInventory;
struct ActorWornCondition
{
    char beforeValue[0x10];
    float value;
};

struct ActorWornExtra
{
    bool locked() const;
    ActorWornInventory* inventory();
    ActorWornCondition* condition();
};

class BGSBipedObjectForm
{
public:
    bool covers(int slot) const;
};

struct ActorWornEffect
{
    void refresh();
};

class TESForm
{
public:
    virtual ~TESForm();
    char beforeKind[0x12];
    unsigned char kind;

    BGSBipedObjectForm* mask();
    ActorWornEffect* enchantment(ActorWornExtra*);
};

constexpr int ActorWornSlotCount = 32;

struct ActorWornSlot
{
    TESForm* form;
    char beforeAttachment[8];
    void* attachment;
    char afterAttachment[0x60];
};

static_assert(sizeof(ActorWornSlot) == 0x78, "Worn slot stride");

struct ActorWornBiped
{
    char beforeSlots[0x10];
    ActorWornSlot slots[ActorWornSlotCount];

    void detach(void*);
};

struct ActorWornEntry
{
    TESForm* item;
    ActorWornExtra** lists;
    int count;

    ~ActorWornEntry();
};

static_assert(sizeof(ActorWornEntry) == 0x18, "Worn inventory entry size");

struct ActorWornInventory
{
    ActorWornEntry* findWorn(int slot, TESForm*, ActorWornExtra*, bool);
    void add(TESForm*, int, Actor*, ActorWornExtra*, bool, bool, bool);
};

struct ActorWornManager
{
    bool keep(TESForm*);
    void unequip(Actor*, TESForm*, ActorWornExtra*, int, void*, bool, bool, bool, bool, void*);
};

extern ActorWornManager* g_actorWornManager;
extern bool g_actorWornHidden;

struct ActorWornSkin
{
    char beforeMask[0x1B0];
    BGSBipedObjectForm mask;
};

struct ActorWornBase
{
    ActorWornSkin* skin();
};

struct ActorWornProcess
{
    ActorWornEntry* equipped();
};

struct ActorWornDispatch
{
    void* beforeBiped[0x7E];
    ActorWornBiped*& (*biped)(Actor*, bool);
    void* beforeUpdateCondition[0x44];
    void (*updateCondition)(Actor*, bool, float);
    void* beforePrepare[0xD];
    void (*prepare)(Actor*, TESForm*);
    void* beforeUpdateArmor[0x4F];
    void (*updateArmor)(Actor*, TESForm*);
};

class Actor
{
public:
    bool AddWornItem(TESForm* item, int count, ActorWornExtra* details,
                     bool force, bool silent, bool left);

private:
    ActorWornInventory* makeInventory();
    bool needsCondition();

    ActorWornDispatch* dispatch;
    char beforeBase[0x38];
    ActorWornBase* base;
    char beforeExtra[0x28];
    ActorWornExtra extra;
    char beforeProcess[0x87];
    ActorWornProcess* process;
};
