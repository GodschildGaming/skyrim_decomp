// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included bhkWorld_104a300.h; CommonLibSSE-NG declarations, sibling-build symbol names and CrashLogger PDB names through the included Havok headers).
// Code origin: written from the pinned image listing; the locked call follows the merged reconstruction/unmapped/support/bhkWorld_104a300.cpp and the append follows the merged reconstruction/bshavok/Ownerb58e40.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld_104a1f0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bhkWorld without the suffix, as the merged unit names the class whose slots the function calls
// bhkWorld_104a1f0::Function104a1f0, unk0008, unkC560, a_item: GUESS(low)
// WorldEntityTarget: STANDIN GUESS(low); the object bhkWorld::GetWorldObj returns, declared without a body in bhkWorld_104a300.h
// bhkWorld, WorldWriteLockGuard: from unmapped/support/bhkWorld_104a300.h, labelled there
// Ownerb58e40, hkArray: from bshavok/Ownerb58e40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/Ownerb58e40.h"
#include "unmapped/support/bhkWorld_104a300.h"

// The Havok world behind a bhkWorld; the function calls the member of Ownerb58e40 on it.
struct WorldEntityTarget : Ownerb58e40
{
};

// The game's bhkWorld. The merged class in bhkWorld_104a300.h declares the virtual slots but no storage.
class bhkWorld_104a1f0 : public bhkWorld
{
public:
    // Appends an object to a list of the Havok world and to a list of this world.
    void Function104a1f0(void* a_item);  // compared: 0x104a1f0

    std::uint8_t   unk0008[0xC558];  // 0008
    hkArray<void*> unkC560;          // C560
};
static_assert(offsetof(bhkWorld_104a1f0, unkC560) == 0xC560, "bhkWorld_104a1f0::unkC560 offset");
