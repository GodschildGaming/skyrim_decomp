// Source exposure: mixed (pinned image listing; project units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESIdleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// g_idleManager3b8390, g_idleMapSentinel3b8390, IdleSingleton3b8390, IdleMap3b8390, IdleMap3b8390::capacity, IdleMap3b8390::free, IdleMap3b8390::good, IdleMap3b8390::sentinel, IdleMap3b8390::entries: GUESS(low)
// IdleHeapStore3b8390, IdleCount3b8390, IdleArray3b8390, TESIdleManager::looseIdles, TESIdleManager::idleMap, IdleMap3b8390::unk00, IdleMap3b8390::unk08, IdleMap3b8390::unk18, IdleMap3b8390::unk20, unk00, unk08, data, capacity, size: GUESS(low)
#pragma once

#include <cstdint>

class TESIdleManager;

// The one idle manager.
extern TESIdleManager* g_idleManager3b8390;

// The entry that ends the chains of the manager's map.
extern const std::uint8_t g_idleMapSentinel3b8390[];

// Records the manager as the single instance when its construction starts.
struct IdleSingleton3b8390
{
    // Publishes the object being built.
    IdleSingleton3b8390();
    ~IdleSingleton3b8390();
};

// The hash map of the manager, reduced to what construction writes.
struct IdleMap3b8390
{
    // Starts with no entries.
    IdleMap3b8390() :
        capacity(0),
        free(0),
        good(0),
        sentinel(g_idleMapSentinel3b8390),
        entries(nullptr)
    {
    }

    ~IdleMap3b8390();

    std::uint64_t unk00;       // 00
    std::uint32_t unk08;       // 08
    std::uint32_t capacity;    // 0C
    std::uint32_t free;        // 10
    std::uint32_t good;        // 14
    const void* sentinel;      // 18
    std::uint64_t unk20;       // 20
    void* entries;             // 28
};

// The heap block of the manager's array.
struct IdleHeapStore3b8390
{
    IdleHeapStore3b8390();   // callee at 0xce0cb0
    ~IdleHeapStore3b8390();  // callee at 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
};

// The element count of the manager's array.
struct IdleCount3b8390
{
    IdleCount3b8390();   // callee at 0xce0970
    ~IdleCount3b8390();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// The manager's array.
struct IdleArray3b8390 : IdleHeapStore3b8390, IdleCount3b8390
{
};

// The idle manager.
class TESIdleManager : public IdleSingleton3b8390
{
public:
    TESIdleManager();  // compared: 0x3b8390

    std::uint64_t unk00;          // 00
    IdleMap3b8390 idleMap;        // 08
    IdleArray3b8390 looseIdles;   // 38
};

// Stores the new manager in the global.
inline IdleSingleton3b8390::IdleSingleton3b8390()
{
    g_idleManager3b8390 = static_cast<TESIdleManager*>(this);
}
