// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included headers bshavok/hkStreamWriter.h and bshavok/hkThreadMemory.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraac620, unk00, unk08, unk0C, unk10, unk14, unk18, a_size, GetThreadMemory, router, kAlignment, kNone: GUESS(low) STANDIN
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, allocator58: from bshavok/hkStreamWriter.h, labelled there
// hkThreadMemory, sub_1409C79F0: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkThreadMemory.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkStreamWriter.h"
#include "../../bshavok/hkThreadMemory.h"

// guess: the owner of a buffer of thread memory.
class Owneraac620
{
public:
    // Takes a buffer of a_size bytes (guess: aligned to 64) from the calling thread's memory router, stores
    // the size, and sets unk08 and unk0C to zero and unk14 and unk18 to -1.
    Owneraac620(std::int32_t a_size);

    static const std::int32_t kAlignment = 64;
    static const std::int32_t kNone = -1;

    // What the calling thread's memory router holds as allocator58, seen as a thread memory.
    static hkThreadMemory* GetThreadMemory()
    {
        hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        return reinterpret_cast<hkThreadMemory*>(router->allocator58);
    }

    void* unk00;         // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
    std::int32_t unk10;  // 10
    std::int32_t unk14;  // 14
    std::int32_t unk18;  // 18
};
static_assert(offsetof(Owneraac620, unk18) == 0x18, "unk18 offset");
