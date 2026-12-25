// Source exposure: mixed (community declarations; the pinned image listing and its RTTI; through the merged bscore/MemoryHeap.h, fo4-private@1b765c70 under author permission).
// Code origin: original reconstruction from the pinned image listing; the statements are those of the inline constructor in the merged bscore/MemoryHeap.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce8460 MemoryHeap::MemoryHeap
// CI hash: 0xce8460 ??0MemoryHeap@@QEAA@PEBD_KI_N2@Z
// Adapted bodies: none
#include "MemoryHeap_ce8460.h"

namespace
{
    constexpr std::uint32_t kPageSize = 0x10000;
}

// Builds the general heap base with 64 KB pages, then runs the heap's own setup.
MemoryHeap::MemoryHeap(const char* a_name, std::size_t a_initialSize, std::uint32_t a_flags, bool a_allowDecommits, bool a_supportsSwapping) :
    AbstractHeap(a_name, a_initialSize, a_flags, kPageSize, a_allowDecommits, a_supportsSwapping),
    deletingHeap(false)
{
    Functioncec170();
}
