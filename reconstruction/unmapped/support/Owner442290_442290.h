// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the merged headers included).
// Code origin: adapted in part from the merged unit skyrim/camera/DragonCameraState_55c8a0; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner442290: GUESS(low) STANDIN
// Owner442290::SaveGame, RefrPointer18ff80, handle, position, unk10: GUESS(low)
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24); declared in skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h
// ObjectRefHandle, TESObjectREFR, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there or in the header it includes
#pragma once

#include <cstddef>

#include "skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

using RefrPointer18ff80 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Owner442290
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x442290

    ObjectRefHandle handle;       // 00
    float           position[3];  // 04
    float           unk10;        // 10
};
static_assert(offsetof(Owner442290, position) == 0x4, "Owner442290::position offset");
static_assert(offsetof(Owner442290, unk10) == 0x10, "Owner442290::unk10 offset");
