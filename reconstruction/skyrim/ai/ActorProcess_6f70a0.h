// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_c_f4.cpp:233
// TESObjectREFR, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager18ff80: declared in skyrim_shared/saveload/HandleManager18ff80_442be0.h and the headers it includes
// ActorProcess: EXE_RTTI
// IsTalking: GUESS(low); after AIProcess::IsTalking of the cited sibling
// ActorProcess::GetPackageThatIsRunning, Actor6f70a0::IsInDialogue, BSSoundHandle, BSSoundHandle::IsValid: CRASHLOGGER_PDB(59818@2026.10.24)
// soundID, state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor6f70a0, HighProcessData6f70a0, PackageType6f70a0, kDialogue, DialoguePackage6f70a0, voiceSound, assumedSource, type, target, middleLow, middleHigh, high, greetingPlayer, unk000, unk308, unk00, unk25: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

// An actor as this unit uses it.
class Actor6f70a0 : public TESObjectREFR
{
public:
    // True while the actor runs a dialogue package.
    bool IsInDialogue();  // callee at 0x6a15e0
};

enum class PackageType6f70a0 : std::uint8_t
{
    kDialogue = 28
};

// A running dialogue package; other packages share the first part.
class DialoguePackage6f70a0
{
public:
    std::uint8_t                 unk00[0x24];  // 00
    PackageType6f70a0            type;         // 24
    std::uint8_t                 unk25[0xBB];  // 25
    BSPointerHandle<Actor6f70a0> target;       // E0
};
static_assert(offsetof(DialoguePackage6f70a0, target) == 0xE0, "target offset");

// Names a playing sound.
class BSSoundHandle
{
public:
    bool IsValid() const;  // callee at 0xcc9730

    std::uint32_t soundID;        // 00
    bool          assumedSource;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The part of the process data that an actor has only while it is near the player.
struct HighProcessData6f70a0
{
    std::uint8_t  unk000[0x2FC];   // 000
    BSSoundHandle voiceSound;      // 2FC
    std::uint8_t  unk308[0x14C];   // 308
    bool          greetingPlayer;  // 454
};
static_assert(offsetof(HighProcessData6f70a0, voiceSound) == 0x2FC, "voiceSound offset");
static_assert(offsetof(HighProcessData6f70a0, greetingPlayer) == 0x454, "greetingPlayer offset");

class ActorProcess
{
public:
    // Says whether the actor of this process is speaking to somebody.
    bool IsTalking(Actor6f70a0* a_actor);

private:
    DialoguePackage6f70a0* GetPackageThatIsRunning();  // callee at 0x6e9a80

    void*                  middleLow;   // 00
    void*                  middleHigh;  // 08
    HighProcessData6f70a0* high;        // 10
};
