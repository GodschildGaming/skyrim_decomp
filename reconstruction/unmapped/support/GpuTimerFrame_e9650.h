// Source exposure: mixed (the listing of the pinned image; a CrashLogger PDB name, cited and not used).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GpuTimerFrame_e9650: STANDIN GUESS(low)
// BGSKeyword: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name for 0xe9650 is a member of a form factory for this class, but the body only constructs this array
// unk00, query, unk10, unk28, g_gpuTimerFrames_3334780: GUESS(low)
// ScatterTable_10147f0: GUESS(low); declared in the included merged header
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScatterTable_10147f0.h"

// guess: the GPU timing data of one frame. The merged Owner1014970 has the same destructor but lacks the
// constructor and the types of the first members.
class GpuTimerFrame_e9650
{
public:
    GpuTimerFrame_e9650();   // callee at 0x1013cc0
    ~GpuTimerFrame_e9650();  // callee at 0x1014970

    bool                 unk00;        // 00
    void*                query;        // 08
    std::uint8_t         unk10[0x18];  // 10
    ScatterTable_10147f0 unk28;        // 28
};
static_assert(offsetof(GpuTimerFrame_e9650, query) == 0x08, "GpuTimerFrame_e9650::query offset");
static_assert(offsetof(GpuTimerFrame_e9650, unk28) == 0x28, "GpuTimerFrame_e9650::unk28 offset");
static_assert(sizeof(GpuTimerFrame_e9650) == 0x50, "GpuTimerFrame_e9650 size");

// The merged FreeFunction_1011d50.h declares the same elements as g_entries1011d50, starting at the query member.
extern GpuTimerFrame_e9650 g_gpuTimerFrames_3334780[6];  // 0x3334780
