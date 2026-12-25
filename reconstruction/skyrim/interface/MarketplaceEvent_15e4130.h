// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MarketplaceEvent, MarketplaceEvent::make_EventHandlerEnabler: EXE_RTTI
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager369a810, g_memoryManagerState369ac98, operator new: GUESS(low)
// type, handler, MakeHandlerEnabler: GUESS(low)
// a_state, a_size, a_alignment, a_alignedBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);                                                        // callee at 0xcde810
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignedBlock);  // callee at 0xcde250
};

extern MemoryManager g_memoryManager369a810;       // data at 0x369a810
extern std::uint32_t g_memoryManagerState369ac98;  // data at 0x369ac98

// The global allocation function of the game: every block comes from its own heap.
inline void* operator new(std::size_t a_size)
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
}

// The scope of the event types; whether it is a class or a namespace is not known.
struct MarketplaceEvent
{
    // Keeps a handler registered for one kind of event; an empty one is registered for nothing.
    class make_EventHandlerEnabler
    {
    public:
        make_EventHandlerEnabler()
        {
            type = 0;
            handler = nullptr;
        }
        ~make_EventHandlerEnabler();

        std::int32_t type;              // 00
        std::function<void()> handler;  // 08
    };
};
static_assert(sizeof(MarketplaceEvent::make_EventHandlerEnabler) == 0x48, "layout");

std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler> MakeHandlerEnabler();
