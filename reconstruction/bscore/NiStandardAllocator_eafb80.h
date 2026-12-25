// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStandardAllocator: EXE_RTTI STANDIN; partial view
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, ResizeBlock_eafb80, ResizeAlignedBlock_eafb80, MemoryManager_eafb80, kEvent14, a_memory, a_size, a_alignment, a_event, a_alignmentRequired, alignment, size: GUESS(low); further arguments that the function does not read are left out
// MemoryManager: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "MemoryManager.h"

// The merged MemoryManager does not declare the function that changes the size of a block.
class MemoryManager_eafb80 : public MemoryManager
{
public:
    void* Reallocate(void* a_memory, std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde4a0
};

// Changes the size of a block.
inline void* ResizeBlock_eafb80(void* a_memory, std::size_t a_size)
{
    return static_cast<MemoryManager_eafb80&>(MemoryManager::Instance()).Reallocate(a_memory, a_size, 0, false);
}

// Changes the size of a block and keeps it aligned.
inline void* ResizeAlignedBlock_eafb80(void* a_memory, std::size_t a_size, std::uint32_t a_alignment)
{
    return static_cast<MemoryManager_eafb80&>(MemoryManager::Instance()).Reallocate(a_memory, a_size, a_alignment, true);
}

class NiStandardAllocator
{
public:
    static constexpr std::uint32_t kEvent14 = 14;

    virtual void  Unk_00();
    virtual void  Unk_01();
    virtual void  Unk_02();
    virtual void  Unk_03();
    virtual void  Unk_04();
    virtual void  Unk_05();
    virtual void* Unk_06(void* a_memory, std::size_t& a_size, std::size_t& a_alignment, std::uint32_t a_event);  // compared: 0xeafb80
};
