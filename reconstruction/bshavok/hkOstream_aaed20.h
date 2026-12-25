// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through hkReferencedObjectInlineView.h; a declaration adapted from a Fallout: New Vegas decompilation through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkOstream_aaed20: EXE_RTTI STANDIN; a view of hkOstream with its members
// hkBufferedStreamWriter: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBool: from hkBool.h, labelled there
// writer, unk10, a_memory, a_size, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkReferencedObjectInlineView.h"

// Writes into a block of memory; only its constructor is used here.
class hkBufferedStreamWriter : public hkReferencedObjectInlineView
{
public:
    // Takes a block from the thread's allocator and records its size in it.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkBufferedStreamWriter*>(AllocateBlock(a_size));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    hkBufferedStreamWriter(void* a_memory, std::int32_t a_size, hkBool a_flag);  // callee at 0xaac940
    ~hkBufferedStreamWriter() override;

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(hkBufferedStreamWriter) == 0x30, "the size its allocation asks for");

// hkOstream with its constructor and writer; the merged declaration has only an output operator.
class hkOstream_aaed20 : public hkReferencedObjectInlineView
{
public:
    hkOstream_aaed20(void* a_memory, std::int32_t a_size, hkBool a_flag);  // compared: 0xaaed20
    ~hkOstream_aaed20() override;

    hkBufferedStreamWriter* writer;  // 10
};
static_assert(offsetof(hkOstream_aaed20, writer) == 0x10, "hkOstream_aaed20 writer offset");
