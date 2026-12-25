// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: adapted from the merged AutoRegisterPathBuilderFactory.h, which declares the same class without the constructor written here; the rest is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// AutoRegisterPathBuilderFactory_8a010, AutoRegisterPathBuilderFactory_89f20: EXE_RTTI; the name without the address suffix
// PathBuilderFactoryTable, PathBuilderFactoryEntry, PathBuilderFactoryStorage, PathBuilderFactoryManager, PathBuilderFactoryManagerBase, PreviousFactoryIgnorer, SetAt, SetAtImpl, GetSingleton, Insert, key, value, next, capacity, freeCount, lastFree, sentinel, inlineEntries, entries, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/StaticZeroTable.h"
#include "AutoRegisterPathBuilderFactory.h"

// Told about a factory that an insertion replaces; does nothing with it.
struct PreviousFactoryIgnorer
{
};

struct PathBuilderFactoryEntry
{
    std::uint32_t key;               // 00
    std::uint32_t unk04;             // 04
    IPathBuilderFactoryBase* value;  // 08
    PathBuilderFactoryEntry* next;   // 10
};
static_assert(sizeof(PathBuilderFactoryEntry) == 0x18, "PathBuilderFactoryEntry size");

// The storage of the factory table, empty at first.
struct PathBuilderFactoryStorage
{
    PathBuilderFactoryStorage() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(reinterpret_cast<PathBuilderFactoryEntry*>(Sentinel_20b32e4)),
        entries(nullptr)
    {
    }

    std::uint32_t unk00;                        // 000
    std::uint32_t capacity;                     // 004
    std::uint32_t freeCount;                    // 008
    std::uint32_t lastFree;                     // 00C
    PathBuilderFactoryEntry* sentinel;          // 010
    PathBuilderFactoryEntry inlineEntries[32];  // 018
    PathBuilderFactoryEntry* entries;           // 318
};
static_assert(offsetof(PathBuilderFactoryStorage, entries) == 0x318, "PathBuilderFactoryStorage::entries offset");
static_assert(sizeof(PathBuilderFactoryStorage) == 0x320, "PathBuilderFactoryStorage size");

// The hash table of path builder factories by the type of the request they serve.
class PathBuilderFactoryTable : public PathBuilderFactoryStorage
{
public:
    ~PathBuilderFactoryTable();  // callee at 0x4f3790, declared only

    // Adds a factory, or replaces the one the request type already has.
    bool SetAt(const std::uint32_t& a_requestType, IPathBuilderFactoryBase* const& a_factory)
    {
        PreviousFactoryIgnorer previous;
        return SetAtImpl(a_requestType, a_factory, previous);
    }

    // Adds the factory itself, passed by value.
    void Insert(const std::uint32_t& a_requestType, IPathBuilderFactoryBase* a_factory) { SetAt(a_requestType, a_factory); }

    // Callee at 0x4f34a0, compared by the merged Function_4f34a0, which takes the factory as an integer.
    bool SetAtImpl(const std::uint32_t& a_requestType, IPathBuilderFactoryBase* const& a_factory, PreviousFactoryIgnorer& a_previous);
};

// The part of the manager before its table. No code read here uses it.
struct PathBuilderFactoryManagerBase
{
    std::uint64_t unk00;  // 00, not set by the constructor
};
static_assert(sizeof(PathBuilderFactoryManagerBase) == 0x8, "PathBuilderFactoryManagerBase size");

// Holds the factories of all path builders.
class PathBuilderFactoryManager : public PathBuilderFactoryManagerBase, public PathBuilderFactoryTable
{
public:
    PathBuilderFactoryManager() :
        PathBuilderFactoryTable()
    {
    }

    // The one manager, built the first time it is asked for. The merged StaticZeroTable compares it at 0x4fa1b0,
    // with a stand-in for the manager that lacks its insertion.
    static PathBuilderFactoryManager* GetSingleton()
    {
        static PathBuilderFactoryManager instance;
        return &instance;
    }
};
static_assert(sizeof(PathBuilderFactoryManager) == 0x328, "PathBuilderFactoryManager size");

// The merged AutoRegisterPathBuilderFactory declares only a constructor without arguments. The registrations
// pass the type of the request to it.
template <class Request, class Builder>
class AutoRegisterPathBuilderFactory_8a010 : public Builder
{
public:
    explicit AutoRegisterPathBuilderFactory_8a010(const std::uint32_t& a_requestType)
    {
        PathBuilderFactoryManager::GetSingleton()->Insert(a_requestType, this);
    }
};

// The same registration as the units with a single object have it: they contain the manager's getter inline and
// reach the table through a pointer. The units above call the getter and do not test the pointer it returns.
template <class Request, class Builder>
class AutoRegisterPathBuilderFactory_89f20 : public Builder
{
public:
    explicit AutoRegisterPathBuilderFactory_89f20(const std::uint32_t& a_requestType)
    {
        PathBuilderFactoryTable* table = PathBuilderFactoryManager::GetSingleton();
        table->Insert(a_requestType, this);
    }
};
