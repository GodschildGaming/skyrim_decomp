// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeafb80 NiStandardAllocator::Unk_06
// CI hash: 0xeafb80 ?Unk_06@NiStandardAllocator@@UEAAPEAXPEAXAEA_K1I@Z
// Adapted bodies: none
#include "NiStandardAllocator_eafb80.h"

#include <cstring>

// Gives a block a new size and alignment and fills it with zeros. For every event but one the size is first changed
// without the alignment as well.
void* NiStandardAllocator::Unk_06(void* a_memory, std::size_t& a_size, std::size_t& a_alignment, std::uint32_t a_event)
{
    if (a_event != kEvent14) {
        ResizeBlock_eafb80(a_memory, a_size);
    }
    const std::size_t size = a_size;
    const std::uint32_t alignment = static_cast<std::uint8_t>(a_alignment);
    if (a_memory) {
        a_memory = ResizeAlignedBlock_eafb80(a_memory, size, alignment);
    }
    std::memset(a_memory, 0, a_size);
    return a_memory;
}
