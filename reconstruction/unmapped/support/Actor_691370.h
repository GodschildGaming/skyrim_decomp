// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::InitiateGetUpPackage, Actor::IsOnMount: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorGetUpContext, g_actorGetUp_tls_0x768, saved, ActorGetUpLocation, ActorGetUpTarget, ActorGetUpPackage, ActorGetUpProcess, ActorGetUpPlayer, ActorGetUpTable, g_actorGetUpPlayer, storage, unknown, beforeProcedure, beforeProcess, beforeFlags, slots, table, state, process, flags, kind, procedure, level, playerFlags, modeFlags, SetActor, SetKind, SetHandle, Create, SetLocation, SetTarget, RunningPackage, BlocksGetUp, GetHandle, Prepare, CheckMode, StartPackage, GetUpOnMount, CanRecover, RequestGetUp, getUp, recoveryMask: GUESS(low)
#pragma once

#include <cstdint>

class Actor;

extern __declspec(thread) unsigned g_actorGetUp_tls_0x768;

struct ActorGetUpContext
{
    unsigned saved;

    explicit ActorGetUpContext(unsigned context) : saved(g_actorGetUp_tls_0x768)
    {
        g_actorGetUp_tls_0x768 = context;
    }

    ~ActorGetUpContext()
    {
        g_actorGetUp_tls_0x768 = saved;
    }
};

struct ActorGetUpLocation
{
    ActorGetUpLocation();
    ~ActorGetUpLocation();
    void SetActor(Actor* actor);

    std::uint64_t storage[4];
};

struct ActorGetUpTarget
{
    ActorGetUpTarget();
    ~ActorGetUpTarget();
    void SetKind(unsigned kind);
    void SetHandle(const unsigned& handle);

    std::uint64_t storage[3];
};

struct ActorGetUpPackage
{
    static ActorGetUpPackage* Create(unsigned kind);
    void SetLocation(const ActorGetUpLocation& location);
    void SetTarget(const ActorGetUpTarget& target);

    std::uint8_t unknown[0x20];
    unsigned flags;
    std::uint8_t kind;
    std::uint8_t beforeProcedure[0xD8 - 0x25];
    unsigned procedure;
};

struct ActorGetUpProcess
{
    ActorGetUpPackage* RunningPackage();
    bool BlocksGetUp();
    unsigned& GetHandle(unsigned& handle);
    void Prepare();

    std::uint8_t unknown[0x137];
    std::uint8_t level;
};

struct ActorGetUpPlayer
{
    bool CheckMode();

    std::uint8_t unknown[0xBE8];
    unsigned playerFlags;
    unsigned modeFlags;
};

extern ActorGetUpPlayer* g_actorGetUpPlayer;

struct ActorGetUpTable
{
    void* slots[0xDF];
    void (*StartPackage)(Actor*, ActorGetUpPackage*, bool, bool);
};

class Actor
{
public:
    void InitiateGetUpPackage();
    bool IsOnMount();
    void GetUpOnMount();
    bool CanRecover();
    void RequestGetUp(bool enable);

    const ActorGetUpTable* table;
    std::uint8_t unknown[0xC8 - 8];
    unsigned state;
    std::uint8_t beforeProcess[0xF8 - 0xCC];
    ActorGetUpProcess* process;
    std::uint8_t beforeFlags[0x204 - 0x100];
    unsigned flags;
};
