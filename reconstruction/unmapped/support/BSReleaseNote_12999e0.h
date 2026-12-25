// Source exposure: mixed (executable RTTI; the pinned image listing; through the included headers, community declarations).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of a standard template, types as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::shared_ptr::_Setp: the toolchain's own <memory>
// BSPlatform::BSReleaseNote: EXE_RTTI; from the type name of the table at 0x1ad4978
// BSReleaseNote, unk00, unk28, unk38, unk48, unk50, unk60, unk70, unk78, unk80, unk98, unkA8: STANDIN GUESS(low); field types from the class constructor and destructor, meanings unknown
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray.h"
#include "../../bscore/MemoryManager.h"
#include "BSLegalDocument_125c280.h"

// The program takes its ordinary heap objects from the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace BSPlatform
{
    // Only owned through a pointer here; no field is read or written.
    class BSReleaseNote
    {
    public:
        ~BSReleaseNote();  // part of the deleting destructor at 0x129a4c0, declared only

        std::uint8_t unk00[0x28];  // 00
        LegalString unk28;  // 28
        LegalString unk38;  // 38
        bool unk48;  // 48
        LegalString unk50;  // 50
        LegalString unk60;  // 60
        std::int32_t unk70;  // 70
        std::int64_t unk78;  // 78
        BSTArray<void*> unk80;  // 80
        LegalString unk98;  // 98
        std::uint8_t unkA8[0x8];  // A8
    };
    static_assert(offsetof(BSReleaseNote, unk28) == 0x28, "unk28 offset");
    static_assert(offsetof(BSReleaseNote, unk50) == 0x50, "unk50 offset");
    static_assert(offsetof(BSReleaseNote, unk80) == 0x80, "unk80 offset");
    static_assert(offsetof(BSReleaseNote, unk98) == 0x98, "unk98 offset");
    static_assert(sizeof(BSReleaseNote) == 0xB0, "the size its deleting destructor passes to the delete");
}
