// Source exposure: mixed (the pinned image listing; through BlockList_10ebfc0.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the list and its bodies come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Item1152400: GUESS(low) STANDIN; what the list stores is not known, only its size
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78: GUESS(low)
#pragma once

#include "BlockList_10ebfc0.h"

// The item of the list.
struct Item1152400
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
};
static_assert(sizeof(Item1152400) == 0x80, "the step between two slots");
