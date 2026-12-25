// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom_b6f620, overlapListeners, phantomListeners, hkpPhantomOverlapListener, hkpPhantomListener: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpPhantom in the PDB, of which only the two listener arrays are declared here. That the functions belong to it is a guess from its layout and from their callers
// RemovePhantomListener, RemovePhantomOverlapListener, a_listener, unk00: GUESS(low)
// FindElement_b6f620, RemoveElement_b6f620, a_array, a_item, a_index, a_target, a_source, bytes: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

class hkpPhantomListener;
class hkpPhantomOverlapListener;

class hkpPhantom_b6f620
{
public:
    void RemovePhantomListener(hkpPhantomListener* a_listener);                // compared: 0xb6f620
    void RemovePhantomOverlapListener(hkpPhantomOverlapListener* a_listener);  // compared: 0xb6f710

    std::uint64_t                       unk00[26];         // 00
    hkArray<hkpPhantomOverlapListener*> overlapListeners;  // D0
    hkArray<hkpPhantomListener*>        phantomListeners;  // E0
};
static_assert(offsetof(hkpPhantom_b6f620, overlapListeners) == 0xD0, "hkpPhantom_b6f620::overlapListeners offset");
static_assert(sizeof(hkpPhantom_b6f620) == 0xF0, "hkpPhantom_b6f620 size");
