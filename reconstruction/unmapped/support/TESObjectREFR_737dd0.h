// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveFromGlobalList, RefListNode_737dd0, RefList_737dd0, g_refList_737dd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESObjectREFR {
    void RemoveFromGlobalList();
};

struct RefListNode_737dd0 {
    TESObjectREFR* item;
    RefListNode_737dd0* next;

    ~RefListNode_737dd0();
};

static_assert(sizeof(RefListNode_737dd0) == 0x10, "");
static_assert(offsetof(RefListNode_737dd0, next) == 0x8, "");

struct RefList_737dd0 {
    RefListNode_737dd0 head;
};

extern RefList_737dd0 g_refList_737dd0;
