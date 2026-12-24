// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::AutoEquipNewAmmo: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorAmmoWeapon, ActorAmmoItem, ActorAmmoExtras, ActorAmmoEntry, ActorAmmoInventory, ActorAmmoManager, ActorAmmoInput, ActorAmmoString, ActorAmmoOutput, ActorAmmoAction, ActorAmmoReload, ActorAmmoDispatch, ActorAmmoCountChanged, ActorAmmoDefaultAction, g_actorAmmoManager, ActorAmmoGetWeapon, ActorAmmoGetInventory, GetAmmo, GetCount, SetCount, GetItem, FindAmmo, Equip, Unequip, Process, dispatch, preceding, kind, flags, first, item, extras, count, inputData, text, event, target, outputData, IsBolt, status, beforeKind, beforeFlags, Bow, Crossbow, ReloadAction: GUESS(low)
#pragma once

class Actor;

// Partial views for the weapon kind and ammunition compatibility tests.
struct ActorAmmoWeapon
{
    static constexpr unsigned char Bow = 7;
    static constexpr unsigned char Crossbow = 9;

    unsigned char beforeKind[0x19D];
    unsigned char kind;
};

struct ActorAmmoItem
{
    unsigned char beforeFlags[0x118];
    unsigned char flags;

    bool IsBolt() const { return ((flags >> 2) & 1) == 0; }
};

struct ActorAmmoExtras
{
    void* first;
};

struct ActorAmmoEntry
{
    ActorAmmoItem* item;
    ActorAmmoExtras* extras;
    int count;

    int GetCount() const;
    void SetCount(int amount);
    ActorAmmoItem* GetItem() const;
    ~ActorAmmoEntry();
};

struct ActorAmmoInventory
{
    ActorAmmoEntry* FindAmmo(bool bolts);
    int GetCount(ActorAmmoItem* item);
};

struct ActorAmmoManager
{
    void Equip(Actor* actor, ActorAmmoItem* item, void* extra, int count, void* slot,
        bool queue, bool force, bool sounds, bool applyNow);
    void Unequip(Actor* actor, ActorAmmoItem* item, void* extra, int count, void* slot,
        bool queue, bool force, bool sounds, bool applyNow, void* replacement);
};

extern ActorAmmoManager* g_actorAmmoManager;
void ActorAmmoCountChanged(ActorAmmoItem* item, int count, bool silent);
void* ActorAmmoDefaultAction(unsigned int index);

struct ActorAmmoInput
{
    ActorAmmoInput(int source, Actor* actor, void* action, void* target);
    virtual ~ActorAmmoInput();
    unsigned char inputData[0x20];
};

struct ActorAmmoString
{
    const char* text;
    ~ActorAmmoString();
};

struct ActorAmmoOutput
{
    ActorAmmoOutput();
    ActorAmmoString event;
    ActorAmmoString target;
    unsigned char outputData[0x20];
};

struct ActorAmmoAction : ActorAmmoInput, ActorAmmoOutput
{
    ActorAmmoAction(Actor* actor, void* action) :
        ActorAmmoInput(2, actor, action, nullptr), status(0) {}

    ~ActorAmmoAction() override;
    unsigned int status;
};

// Output strings are released before the action input is destroyed.
inline ActorAmmoAction::~ActorAmmoAction() = default;

struct ActorAmmoReload : ActorAmmoAction
{
    static constexpr unsigned int ReloadAction = 112;

    using ActorAmmoAction::ActorAmmoAction;
    void Process();
};

struct ActorAmmoDispatch
{
    void (*preceding[158])();
    ActorAmmoItem* (*GetAmmo)(Actor*);
};

class Actor
{
public:
    void AutoEquipNewAmmo();

private:
    ActorAmmoWeapon* ActorAmmoGetWeapon(bool left);
    ActorAmmoInventory* ActorAmmoGetInventory();
    const ActorAmmoDispatch* dispatch;
};
