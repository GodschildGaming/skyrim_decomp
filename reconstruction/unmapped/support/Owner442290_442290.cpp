// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the merged headers included).
// Code origin: adapted in part from the merged unit skyrim/camera/DragonCameraState_55c8a0; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x442290 Owner442290::SaveGame
// CI hash: 0x442290 ?SaveGame@Owner442290@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the handle and form part of the compared body, from its twin 0x55c8a0 (reconstruction/skyrim/camera/DragonCameraState_55c8a0.cpp)
#include "Owner442290_442290.h"

// Saves the three values, the one after them, and the form of the reference that the handle names.
void Owner442290::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveDataEndian(position, sizeof(position), sizeof(float), 0);
    a_buffer->SaveDataEndian(&unk10, sizeof(unk10), sizeof(unk10), 0);
    const ObjectRefHandle saved = handle;
    const RefrPointer18ff80 reference(saved);
    a_buffer->SaveForm(reference.get(), 0);
}
