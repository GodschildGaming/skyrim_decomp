// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation; CrashLogger names, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited siblings; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_a_o2.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_2_o2.cpp:106
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_5_o2.cpp:11
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_7_f4.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_f2.cpp:6
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:8302
// Actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetCharController, bhkCharacterController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsInCombat, PackageLocation, GetLocationRadius, GetRunningPackageLocReference, GetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StopCombat, combatController, currentProcess, boolBits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController, TESPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveFleeTarget694720, GetRunningPackage, FleePackage694720, RemoveTarget, targetCount, EndPackage687080, packageFlags, packageType, packageLocation, kFlee, Function4a3550, kActorCharacterForm, AsActor: GUESS(low) STANDIN
// UnkNN, unkNN: GUESS(low) STANDIN; NN is the number of the virtual slot or the offset
// gActor31df300: GUESS(low) STANDIN; the name an accepted unit gives the player actor pointer at this address
// GetPackType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Adapted bodies: AsActor is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_f_f4.cpp:298
#pragma once

#include "skyrim/ai/ActorProcess_6e84a0.h"

class CombatController;
class bhkCharacterController;

// The place a package runs at.
class PackageLocation
{
public:
    TESObjectREFR* GetRunningPackageLocReference(Actor* a_actor);  // callee at 0x4a4c30
    std::uint32_t  GetRadius();                                   // callee at 0x4a55e0
    TESObjectREFR* Function4a3550() const;                        // callee at 0x4a3550
};

// Partial view of an AI package.
class TESPackage : public TESForm
{
public:
    static constexpr std::int8_t kFlee = 22;

    std::uint32_t GetLocationRadius(Actor* a_actor);

    std::int8_t GetPackType() const { return packageType; }

    std::uint32_t    packageFlags;     // 20
    std::int8_t      packageType;      // 24
    std::uint8_t     unk25[0x13];      // 25
    PackageLocation* packageLocation;  // 38
};
static_assert(offsetof(TESPackage, packageLocation) == 0x38, "packageLocation offset");

// The package of an actor that runs away; it lists what the actor runs from.
class FleePackage694720 : public TESPackage
{
public:
    void RemoveTarget(const BSPointerHandle<TESObjectREFR>& a_target);  // callee at 0x7bab80

    std::uint8_t  unk40[0xB0];  // 40
    std::uint32_t targetCount;  // F0
};
static_assert(offsetof(FleePackage694720, targetCount) == 0xF0, "targetCount offset");

// Partial view of a character of the game world.
class Actor : public TESObjectREFR
{
public:
    virtual void UnkA2();
    virtual void UnkA3();
    virtual void UnkA4();
    virtual void UnkA5();
    virtual void UnkA6();
    virtual void UnkA7();
    virtual void UnkA8();
    virtual void UnkA9();
    virtual void UnkAA();
    virtual void UnkAB();
    virtual void UnkAC();
    virtual void UnkAD();
    virtual void UnkAE();
    virtual void UnkAF();
    virtual void UnkB0();
    virtual void UnkB1();
    virtual void UnkB2();
    virtual void UnkB3();
    virtual void UnkB4();
    virtual void UnkB5();
    virtual void UnkB6();
    virtual void UnkB7();
    virtual void UnkB8();
    virtual void UnkB9();
    virtual void UnkBA();
    virtual void UnkBB();
    virtual void UnkBC();
    virtual void UnkBD();
    virtual void UnkBE();
    virtual void UnkBF();
    virtual void UnkC0();
    virtual void UnkC1();
    virtual void UnkC2();
    virtual void UnkC3();
    virtual void UnkC4();
    virtual void UnkC5();
    virtual void UnkC6();
    virtual void UnkC7();
    virtual void UnkC8();
    virtual void UnkC9();
    virtual void UnkCA();
    virtual void UnkCB();
    virtual void UnkCC();
    virtual void UnkCD();
    virtual void UnkCE();
    virtual void UnkCF();
    virtual void UnkD0();
    virtual void UnkD1();
    virtual void UnkD2();
    virtual void UnkD3();
    virtual void UnkD4();
    virtual void UnkD5();
    virtual void UnkD6();
    virtual void UnkD7();
    virtual void UnkD8();
    virtual void UnkD9();
    virtual void UnkDA();
    virtual void UnkDB();
    virtual void UnkDC();
    virtual void UnkDD();
    virtual void UnkDE();
    virtual void UnkDF();
    virtual void UnkE0();
    virtual void UnkE1();
    virtual void UnkE2();
    virtual bool IsInCombat() const;  // E3
    virtual void UnkE4();
    virtual void StopCombat();  // E5

    void RemoveFleeTarget694720(TESObjectREFR* a_target);
    void EndPackage687080(bool a_unk);                   // callee at 0x687080
    bhkCharacterController* GetCharController() const;  // callee at 0x675310

    // The package the actor follows now, or null without a process.
    TESPackage* GetRunningPackage() const { return currentProcess ? currentProcess->GetPackageThatIsRunning() : nullptr; }

    std::uint8_t      unk98[0x50];       // 98
    std::uint32_t     boolBits;          // E8
    std::uint32_t     unkEC[3];          // EC
    ActorProcess*     currentProcess;    // F8
    std::uint8_t      unk100[0x60];      // 100
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "combatController offset");

// The form type of an actor that stands in the world.
constexpr std::uint8_t kActorCharacterForm = 0x3E;

// Only a form of the actor type becomes an actor.
inline Actor* TESForm::AsActor()
{
    return cFormType == kActorCharacterForm ? static_cast<Actor*>(this) : nullptr;
}

extern Actor* gActor31df300;  // data at 0x31df300, the player's actor
