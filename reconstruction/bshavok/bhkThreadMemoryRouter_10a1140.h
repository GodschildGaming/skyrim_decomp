// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: adapted; the lock guard use follows the merged unit skyrim_shared/actors/PlayerCharacter_75b3f0, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemoryRouter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the owner is inferred from the neighbour at 0x10a1290
// hkMemorySystem: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class of the object the merged units bshavok/hkMemorySystem_abfb00.h and bshavok/hkMemorySystem_abfb70.h describe
// bhkThreadMemoryRouter::Function10a1140, unk000, router, unk1C8, initFlags, unk23C, ownerThreadId, initialized, unk251, MemoryRouter10a1140, RouterFlags10a1140, bits, GetMemorySystemabfb50, Functionab3a40, g_lock33387d0, a_memoryRouter, a_options, a_flagBits, a_other, ReleaseRouter, memorySystem, Slot01 to Slot04: GUESS(low)
// BSSpinLock, BSSpinLockGuard, GetCurrentThreadId: from skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/actors/PlayerCharacter_75b510.h"

struct MemoryRouter10a1140
{
    std::uint8_t unk000[0x78];  // 00
};

// The one-word set of start-up options, handed over by value.
struct RouterFlags10a1140
{
    // Copies the option word.
    RouterFlags10a1140(const RouterFlags10a1140& a_other) : bits(a_other.bits) {}

    std::int32_t bits;  // 00
};

class hkMemorySystem
{
public:
    virtual ~hkMemorySystem();                                                    // 00
    virtual void Slot01();                                                        // 01
    virtual void Slot02();                                                        // 02
    virtual void Slot03();                                                        // 03
    virtual void Slot04(MemoryRouter10a1140& a_memoryRouter, std::int32_t a_flagBits);  // 04

    // Passes the options on to the virtual call as one plain word.
    void ReleaseRouter(MemoryRouter10a1140& a_memoryRouter, RouterFlags10a1140 a_options)
    {
        Slot04(a_memoryRouter, a_options.bits);
    }
};

hkMemorySystem& GetMemorySystemabfb50();  // callee at 0xabfb50
void Functionab3a40();                    // callee at 0xab3a40

extern BSSpinLock g_lock33387d0;

class bhkThreadMemoryRouter
{
public:
    void Function10a1140();  // compared: 0x10a1140

    std::uint8_t        unk000[0x1C0];  // 000
    MemoryRouter10a1140 router;         // 1C0
    RouterFlags10a1140  initFlags;      // 238
    std::uint8_t        unk23C[0x10];   // 23C
    std::uint32_t       ownerThreadId;  // 24C
    bool                initialized;    // 250
    std::uint8_t        unk251[0x07];   // 251
};
static_assert(offsetof(bhkThreadMemoryRouter, router) == 0x1C0, "router offset");
static_assert(offsetof(bhkThreadMemoryRouter, initFlags) == 0x238, "initFlags offset");
static_assert(offsetof(bhkThreadMemoryRouter, ownerThreadId) == 0x24C, "ownerThreadId offset");
static_assert(offsetof(bhkThreadMemoryRouter, initialized) == 0x250, "initialized offset");
static_assert(sizeof(bhkThreadMemoryRouter) == 0x258, "bhkThreadMemoryRouter size");
