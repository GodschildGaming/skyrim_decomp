// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::sub_14068DD70: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRBase734ab0, unknown00, type, flags, unknown14, base, TESObjectREFRHasBit734ab0, TESObjectREFRQueryTeleport734ab0, TESObjectREFRHeap734ab0, TESObjectREFRInit734ab0, TESObjectREFRAlloc734ab0, g_TESObjectREFRHeap734ab0, g_TESObjectREFRState734ab0, TESObjectREFRNode734ab0, operator new, operator delete, value, next, g_TESObjectREFRHead734ab0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESObjectREFRBase734ab0
{
    std::uint8_t unknown00[0x1A];
    std::uint8_t type;
};

class TESObjectREFR
{
public:
    static bool sub_14068DD70(TESObjectREFR* ref);
    const void* TESObjectREFRQueryTeleport734ab0() const;

    std::uint8_t unknown00[0x10];
    std::uint32_t flags;
    std::uint8_t unknown14[0x2C];
    TESObjectREFRBase734ab0* base;
};

struct TESObjectREFRHeap734ab0
{
    void TESObjectREFRInit734ab0(std::uint32_t* state);
    void* TESObjectREFRAlloc734ab0(std::size_t size, std::size_t alignment, bool aligned);
};

extern TESObjectREFRHeap734ab0 g_TESObjectREFRHeap734ab0;
extern std::uint32_t g_TESObjectREFRState734ab0;

struct TESObjectREFRNode734ab0
{
    TESObjectREFR* value;
    TESObjectREFRNode734ab0* next;

    explicit TESObjectREFRNode734ab0(TESObjectREFR* ref) : value(ref), next(nullptr) {}

    static void* operator new(std::size_t size)
    {
        if (g_TESObjectREFRState734ab0 != 2) {
            g_TESObjectREFRHeap734ab0.TESObjectREFRInit734ab0(&g_TESObjectREFRState734ab0);
        }
        return g_TESObjectREFRHeap734ab0.TESObjectREFRAlloc734ab0(size, 0, false);
    }

    static void operator delete(void* memory);
};

extern TESObjectREFRNode734ab0 g_TESObjectREFRHead734ab0;
