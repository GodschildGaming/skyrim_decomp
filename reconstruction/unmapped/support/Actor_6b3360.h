// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::PrecacheData: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPrecacheKey, name, ActorPrecacheKeys, key2B8, key538, key548, key550, key5B0, ActorPrecacheGraph, ActorPrecacheGraphTable, getFloat, getBool, ActorPrecacheValues, ActorPrecacheValueTable, getValue, ActorPrecacheData, valueEE, valueEB, valueEC, valueED, valid, ActorPrecacheItem, kind, ActorPrecacheEntry, item, ActorPrecacheList, entries, count, ActorPrecacheLock, lockRead, unlockRead, ActorPrecacheReadGuard, lock, ActorPrecacheProcess, detail, cache, level, getLock, getList, ActorPrecacheTable, query8B, queryA4, queryD3, queryEB, queryEC, queryED, queryEE, query115, query116, table, graph, values, process, ActorPrecacheFirst, ActorPrecacheSecond, ActorPrecacheThird, ActorPrecacheFourth, ActorPrecacheFifth, ActorPrecacheSixth, ActorPrecacheGetKeys, ActorPrecacheVisit, ActorPrecacheReadGuard::ActorPrecacheReadGuard, ActorPrecacheReadGuard::~ActorPrecacheReadGuard, unknown00, unknown2C0, unknown540, unknown558, unknown88, unknown28, unknown08, unknown18, unknown58, unknown8C, unknownA5, unknownD4, unknownEF, unknown40, unknownC0: GUESS(low)
#pragma once

#include <cstdint>

class Actor;

struct ActorPrecacheKey
{
    const char* name;
};

struct ActorPrecacheKeys
{
    std::uint8_t unknown00[0x2B8];
    ActorPrecacheKey key2B8;
    std::uint8_t unknown2C0[0x278];
    ActorPrecacheKey key538;
    std::uint8_t unknown540[8];
    ActorPrecacheKey key548;
    ActorPrecacheKey key550;
    std::uint8_t unknown558[0x58];
    ActorPrecacheKey key5B0;
};

struct ActorPrecacheGraph;
struct ActorPrecacheGraphTable
{
    void* unknown00[16];
    bool (*getFloat)(ActorPrecacheGraph*, const ActorPrecacheKey&, float&);
    void* unknown88;
    bool (*getBool)(ActorPrecacheGraph*, const ActorPrecacheKey&, bool&);
};

struct ActorPrecacheGraph
{
    const ActorPrecacheGraphTable* table;
};

struct ActorPrecacheValues;
struct ActorPrecacheValueTable
{
    void* unknown00;
    float (*getValue)(ActorPrecacheValues*, unsigned);
};

struct ActorPrecacheValues
{
    const ActorPrecacheValueTable* table;
};

struct ActorPrecacheData
{
    std::uint8_t unknown00[0x18];
    float valueEE;
    float valueEB;
    float valueEC;
    float valueED;
    std::uint8_t unknown28[4];
    unsigned valid;
};

struct ActorPrecacheItem
{
    std::uint8_t unknown00[0x18];
    unsigned kind;
};

struct ActorPrecacheEntry
{
    std::uint8_t unknown00[8];
    ActorPrecacheItem* item;
};

struct ActorPrecacheList
{
    ActorPrecacheEntry* entries;
    std::uint8_t unknown08[8];
    unsigned count;
};

struct ActorPrecacheLock
{
    void lockRead();
    void unlockRead();
};

struct ActorPrecacheReadGuard
{
    ActorPrecacheLock* lock;

    explicit inline ActorPrecacheReadGuard(ActorPrecacheLock* readLock) : lock(readLock)
    {
        lock->lockRead();
    }

    inline ~ActorPrecacheReadGuard()
    {
        if (lock) {
            lock->unlockRead();
        }
    }
};

struct ActorPrecacheProcess
{
    std::uint8_t unknown00[0x10];
    void* detail;
    std::uint8_t unknown18[0x38];
    ActorPrecacheData* cache;
    std::uint8_t unknown58[0xDF];
    std::uint8_t level;

    ActorPrecacheLock* getLock();
    ActorPrecacheList* getList();
};

// Query suffixes identify virtual slots whose specific roles are unknown.
struct ActorPrecacheTable
{
    void* unknown00[0x8B];
    void (*query8B)(Actor*);
    void* unknown8C[0xA4 - 0x8C];
    void (*queryA4)(Actor*, bool);
    void* unknownA5[0xD3 - 0xA5];
    void (*queryD3)(Actor*);
    void* unknownD4[0xEB - 0xD4];
    float (*queryEB)(Actor*);
    float (*queryEC)(Actor*);
    float (*queryED)(Actor*);
    float (*queryEE)(Actor*);
    void* unknownEF[0x115 - 0xEF];
    void (*query115)(Actor*);
    void (*query116)(Actor*);
};

class Actor
{
public:
    const ActorPrecacheTable* table;
    std::uint8_t unknown08[0x30];
    ActorPrecacheGraph graph;
    std::uint8_t unknown40[0x78];
    ActorPrecacheValues values;
    std::uint8_t unknownC0[0x38];
    ActorPrecacheProcess* process;

    void PrecacheData();
};

void ActorPrecacheFirst(Actor*);
void ActorPrecacheSecond(Actor*);
void ActorPrecacheThird(Actor*);
void ActorPrecacheFourth(Actor*);
void ActorPrecacheFifth(Actor*);
void ActorPrecacheSixth(Actor*);
ActorPrecacheKeys* ActorPrecacheGetKeys();
void ActorPrecacheVisit(ActorPrecacheItem*);
