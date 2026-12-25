// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community names; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:204
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_d_o2.cpp:29
// AITimeStamp, fTimeStamp, HighProcessData, fLightLevelTimeStamp, TESPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UpdatePackageReference6e84a0, FindPackageReference, targetHandle, secondHandle, currentPackage, unkNN: GUESS(low) STANDIN; NN is the offset
// GetLightLevelTimeStamp, LoadCharController, pHigh: GUESS(low) STANDIN
// GetPackageThatIsRunning: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include "skyrim_shared/refs/TESObjectREFR_532c50.h"

class TESPackage;

// A moment of game time as the AI stores it.
class AITimeStamp
{
public:
    AITimeStamp() : fTimeStamp(0.0f) {}

private:
    float fTimeStamp;  // 00
};

// Data that only an actor near the player has.
struct HighProcessData
{
    std::uint8_t unk00[0x3B0];          // 00
    AITimeStamp  fLightLevelTimeStamp;  // 3B0
};

// Partial view of the AI state of one actor.
class ActorProcess
{
public:
    TESObjectREFR* UpdatePackageReference6e84a0(TESObjectREFR* a_actor, bool a_second);
    AITimeStamp GetLightLevelTimeStamp() const;

    TESPackage* GetPackageThatIsRunning();                 // callee at 0x6e9a80
    void LoadCharController(BGSLoadFormBuffer* a_buffer);  // callee at 0x728ae0

private:
    TESObjectREFR* FindPackageReference(TESObjectREFR* a_actor, TESPackage* a_package, bool a_second);  // callee at 0x6eb560

    std::uint64_t                  unk00[2];        // 00
    HighProcessData*               pHigh;           // 10
    std::uint64_t                  unk18;           // 18
    TESPackage*                    currentPackage;  // 20
    std::uint8_t                   unk28[0xF0];     // 28
    BSPointerHandle<TESObjectREFR> targetHandle;    // 118
    BSPointerHandle<TESObjectREFR> secondHandle;    // 11C
};
static_assert(sizeof(ActorProcess) == 0x120, "ActorProcess partial size");
