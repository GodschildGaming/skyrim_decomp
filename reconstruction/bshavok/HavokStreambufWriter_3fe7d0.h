// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the form follows the matched 0x2f97c0 (reconstruction/bshavok/hkpShape.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokStreambufWriter: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the table that holds the function in slot 0 carries this type; its base hkStreamWriter is folded into the view
// HavokStreambufWriter::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObjectInlineView, DeallocateTagged: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject
// Flush, unflushed, unk10, unk15, a_ptr, a_size: GUESS(low); the class table holds a function with the body of Flush in slot 5
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// A Havok stream writer that notes when something was written since the last flush.
class HavokStreambufWriter : public hkReferencedObjectInlineView
{
public:
    HavokStreambufWriter();
    ~HavokStreambufWriter() override;  // the scalar deleting destructor is compared: 0x3fe7d0

    // Forgets that anything was written.
    void Flush()
    {
        if (unflushed) {
            unflushed = false;
        }
    }

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint32_t unk10;       // 10
    bool          unflushed;   // 14
    std::uint8_t  unk15[0x3];  // 15
};
static_assert(offsetof(HavokStreambufWriter, unflushed) == 0x14, "HavokStreambufWriter::unflushed offset");
static_assert(sizeof(HavokStreambufWriter) == 0x18, "the size the deleting destructor frees");
