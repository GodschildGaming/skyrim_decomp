// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; sibling decompilation and community declarations through hkpWorldObject_b5dc00.h and hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkpPhantom: EXE_RTTI; the class of the virtual table that holds this function in slot 0E
// hkpPhantom::Func14_140A919A0, overlapListeners, phantomListeners: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldObject: from hkpWorldObject_b5dc00.h, labelled there
// ListenerListb6ff90, ListenerListb6ff90::ReleaseIfEmpty: GUESS(low)
// hkArray: from hkArray.h, labelled there
// Global20bce08, Allocator20bce08, BufFree: from unmapped/support/Global20bce08.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkpWorldObject_b5dc00.h"
#include "unmapped/support/Global20bce08.h"

// A list of listeners, kept as plain pointers in storage of the global heap.
class ListenerListb6ff90 : public hkArray<void*>
{
public:
    // Gives the storage back when nobody is on the list any more. The merged hkHeapArray has the same steps without
    // the test for an empty list.
    void ReleaseIfEmpty()
    {
        if (_size == 0) {
            _size = 0;
            if ((_capacityAndFlags & 0x80000000) == 0) {
                Allocator20bce08& allocator = Global20bce08::unk;
                allocator.BufFree(_data, (_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(void*)));
            }
            _data = nullptr;
            _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
        }
    }
};

// A partial view: of its own virtual functions only the one compared here is declared, as a plain member.
class hkpPhantom : public hkpWorldObject
{
public:
    // Gives back the storage of the two listener lists that are empty.
    void Func14_140A919A0();  // compared: 0xb6ff90

    ListenerListb6ff90 overlapListeners;  // D0
    ListenerListb6ff90 phantomListeners;  // E0
};
static_assert(offsetof(hkpPhantom, overlapListeners) == 0xD0, "overlapListeners offset");
static_assert(offsetof(hkpPhantom, phantomListeners) == 0xE0, "phantomListeners offset");
static_assert(sizeof(hkpPhantom) == 0xF0, "hkpPhantom size");
