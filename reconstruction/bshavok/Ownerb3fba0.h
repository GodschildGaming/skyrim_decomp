// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; CrashLogger PDB names and sibling symbol-file names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; the append follows reconstruction/bshavok/Ownerb58cc0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// Ownerb3fba0, AddItem, a_item, array, items, unk00: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject_aa26b0.h"

// A partial view of the owner: only its array of referenced objects is reached here.
class Ownerb3fba0
{
public:
    void AddItem(hkReferencedObject* a_item);  // compared: 0xb3fba0

    std::uint64_t                unk00[9];  // 00
    hkArray<hkReferencedObject*> items;     // 48
};
static_assert(offsetof(Ownerb3fba0, items) == 0x48, "Ownerb3fba0::items offset");
