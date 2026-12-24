// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched twin 0x15990f0 (unmapped/support/Obj15990f0), whose instructions are the same; the types, offsets and callees follow this function's own listing; the base class comes from GMemoryHeap_cf8ed0.h.
// SPDX-License-Identifier: CC0-1.0
// GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeapPT_117c040: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); GMemoryHeapPT is the name given to the deleting destructor 0x117c060
// unkC8, unkD0: GUESS(low)
#pragma once

#include <cstdint>

#include "GMemoryHeap_cf8ed0.h"

// A view of GMemoryHeapPT as a class derived from GMemoryHeap. The class in GMemoryHeapPT.h declares no destructor and
// no such base.
class GMemoryHeapPT_117c040 : public GMemoryHeap
{
public:
    ~GMemoryHeapPT_117c040() override;

    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
};
static_assert(sizeof(GMemoryHeapPT_117c040) == 0xD8, "the size that the deleting destructor at 0x117c060 frees");
