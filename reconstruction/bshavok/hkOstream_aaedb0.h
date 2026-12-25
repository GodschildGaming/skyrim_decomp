// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; same form as this author's own unit for 0xaaed20, which is not merged yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream_aaedb0: EXE_RTTI STANDIN; a view of hkOstream with its writer, because the merged hkOstream has only an output operator
// hkArrayStreamWriter: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// ArrayOwnership, kUnk01, writer, unk10, unk18, unk1C, a_array, a_ownership, a_size, object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObjectInlineView.h"

// Writes to the end of an array; only its constructor is used here.
class hkArrayStreamWriter : public hkReferencedObjectInlineView
{
public:
    // guess: says who owns the array
    enum ArrayOwnership : std::int32_t
    {
        kUnk01 = 1
    };

    // Takes a block from the thread's allocator and records its size in it.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkArrayStreamWriter*>(AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    hkArrayStreamWriter(hkArray<char>* a_array, ArrayOwnership a_ownership);  // callee at 0xaaf460, declared only
    ~hkArrayStreamWriter() override;

    hkArray<char>* unk10;  // 10
    std::int32_t   unk18;  // 18
    std::int32_t   unk1C;  // 1C
};
static_assert(sizeof(hkArrayStreamWriter) == 0x20, "the size its allocation asks for");

// hkOstream with its constructor and writer.
class hkOstream_aaedb0 : public hkReferencedObjectInlineView
{
public:
    explicit hkOstream_aaedb0(hkArray<char>* a_array);  // compared: 0xaaedb0
    ~hkOstream_aaedb0() override;

    hkArrayStreamWriter* writer;  // 10
};
static_assert(offsetof(hkOstream_aaedb0, writer) == 0x10, "hkOstream_aaedb0 writer offset");
