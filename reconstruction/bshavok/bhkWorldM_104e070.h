// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations, FO4 PDB names and sibling sources through the included shared headers).
// Code origin: written from the pinned image listing; the removal body follows the matched 0x104e5f0 (reconstruction/unmapped/support/bhkWorldM_104e5f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldM: EXE_RTTI STANDIN; a world wrapper, derived from bhkWorld in the image
// bhkWorld, WorldEntityTarget, WorldWriteLockGuard, GetWorldObj, GetLockOwner: from unmapped/support/bhkWorld_104a300.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
// unkC518: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of bhkWorld there, an array of untyped pointers
// hkReferencedObject, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// Function104e070, Function104e210, Function104e3f0, Function104e760, Function104e8e0, Callee_b56780: GUESS(low); the names are placeholders, and the merged FreeFunction_104e030.h declares the first two as free functions on its own host stand-in, without the flag parameter
// WorldEntry_104e070, WorldEntryOwner_104e070, unk00, unk0008, unk10, owner, flags, GetOwner_104e070: GUESS(low) STANDIN; what the entries are is a guess
// kWorldMemoryContext, kOwnerPendingFlag, a_flushAll, a_entries, a_numEntries, a_target, a_entry, context, world, guard, i, waiting, entryOwner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "unmapped/support/bhkWorld_104a300.h"

// The object an entry belongs to; one of its flag bits says that the entry waits in the list.
struct WorldEntryOwner_104e070
{
    std::uint8_t unk00[0x28];  // 00
    std::uint8_t flags;        // 28
};
static_assert(offsetof(WorldEntryOwner_104e070, flags) == 0x28, "WorldEntryOwner_104e070::flags offset");

// A counted Havok object that waits in the list, presumably an entity whose user data is the owner.
class WorldEntry_104e070 : public hkReferencedObject
{
public:
    std::uint64_t            unk10;  // 10
    WorldEntryOwner_104e070* owner;  // 18
};
static_assert(offsetof(WorldEntry_104e070, owner) == 0x18, "WorldEntry_104e070::owner offset");

// Presumably hands a batch of entries to the Havok world.
void Callee_b56780(WorldEntityTarget* a_target, WorldEntry_104e070** a_entries, std::uint32_t a_numEntries);  // callee at 0xb56780, not compared here

class bhkWorldM : public bhkWorld
{
public:
    // Works off the lists of waiting entries.
    void Function104e070(bool a_flushAll);  // compared: 0x104e070

    void Function104e210();  // callee at 0x104e210
    void Function104e3f0();  // callee at 0x104e3f0
    void Function104e760();  // callee at 0x104e760
    void Function104e8e0();  // callee at 0x104e8e0

    std::uint8_t                  unk0008[0xC510];  // 0008
    BSTArray<WorldEntry_104e070*> unkC518;          // C518
};
static_assert(offsetof(bhkWorldM, unkC518) == 0xC518, "bhkWorldM::unkC518 offset");
