// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the bases and the block free come from hkReferencedObjectInlineView.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkpBroadPhase_c1eed0: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class in the image is hkpBroadPhase
// hkCriticalSection, hkCriticalSection::m_section, hkpBroadPhase_c1eed0::m_criticalSection: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteCriticalSection, unk10, a_ptr, a_size, router: GUESS(low) STANDIN; the first is the Windows import, declared here by hand
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

struct hkCriticalSection;

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(hkCriticalSection* a_section);

// The operating system's lock; its block belongs to the thread's memory router.
struct hkCriticalSection
{
    ~hkCriticalSection() { DeleteCriticalSection(this); }

    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_ptr, static_cast<std::int32_t>(a_size));
    }

    std::uint8_t m_section[0x28];  // 00
};
static_assert(sizeof(hkCriticalSection) == 0x28, "hkCriticalSection size");

// The merged declarations of hkpBroadPhase have only its virtual functions; this view adds the lock it owns.
class hkpBroadPhase_c1eed0 : public hkReferencedObjectInlineView
{
public:
    ~hkpBroadPhase_c1eed0() override;  // compared: 0xc1eed0

    std::uint8_t       unk10[0x18];        // 10
    hkCriticalSection* m_criticalSection;  // 28
};
static_assert(offsetof(hkpBroadPhase_c1eed0, m_criticalSection) == 0x28, "hkpBroadPhase_c1eed0::m_criticalSection offset");
static_assert(sizeof(hkpBroadPhase_c1eed0) == 0x30, "hkpBroadPhase_c1eed0 size");
