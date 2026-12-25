// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling and the community layouts; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_e_f4.cpp:238
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: declared in skyrim_shared/refs/BSPointerHandleLookup.h
// AIProcess, ActorPackage, TESPackage, PACKAGE_DATA, TESObjectREFR, Actor, PlayerCharacter, TESWorldSpace, TESObjectCELL, PackageLocation, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentPackage, target, package, packData, packFlags, packType, packLoc, data, parentCell, IsActorAtLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::ProcessFollow_Low, AIProcess::SetTargetForPackage, AIProcess::ClearCurrentDataforProcess, AIProcess::CheckforNewPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorPackage::Clear, TESPackage::GetIsCreated, TESPackage::SetWaiting, TESPackage::GetPackageRadiusActorToRefTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::IsPlayerFollower, PlayerCharacter::GetNumberOfFollowers, Actor::SetPathfindingGoal, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetWorldSpace, TESObjectREFR::GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Actor::IsPathing: CRASHLOGGER_PDB(59818@2026.10.24)
// g_player3230778: GUESS(low); the player, as in the merged unit bsscript/Actor_6abc00.h
// Form6eca70, ReferencePointer6eca70, g_followerLimit209fdd0, kLocationRadius, kPackFlagWaitingBit, IsWaiting, kPackTypeFollow: GUESS(low) STANDIN
// location: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Unk01 to Unk3A, unk00, unknown00, unk08, unk10, unk25, unk30, unk48: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BSPathingAvoidNodeArray;
class PackageLocation;
class TESObjectCELL;
class TESWorldSpace;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The virtual functions that every form has.
class Form6eca70
{
public:
    virtual ~Form6eca70();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Form6eca70) == 0x20, "Form6eca70 size");

class TESObjectREFR : public Form6eca70, public BSHandleRefObject
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00
    float          GetDistanceBetweenSquared(
        const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0

    std::uint8_t   unk30[0x24];  // 30
    NiPoint3       location;     // 54
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "location offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parentCell offset");

class Actor : public TESObjectREFR
{
public:
    bool IsPathing() const;  // callee at 0x6a6980
    bool SetPathfindingGoal(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace,
        float a_radius, BSPathingAvoidNodeArray* a_avoid);  // callee at 0x6a57e0
};

class PlayerCharacter
{
public:
    bool         IsPlayerFollower(Actor* a_actor);  // callee at 0x755560
    std::int32_t GetNumberOfFollowers();            // callee at 0x7553e0
};

// A negative radius; it presumably stands for the radius that the package itself asks for.
constexpr float kLocationRadius = -1.0f;

extern PlayerCharacter* g_player3230778;         // data at 0x3230778
extern std::int32_t     g_followerLimit209fdd0;  // data at 0x209fdd0

// What a package asks for.
struct PACKAGE_DATA
{
    // The bit that makes the actor of the package wait.
    static constexpr std::uint32_t kPackFlagWaitingBit = 16;
    // The type of a follow package.
    static constexpr std::uint8_t kPackTypeFollow = 1;

    bool IsWaiting() const { return ((packFlags >> kPackFlagWaitingBit) & 1) != 0; }

    std::uint32_t packFlags;  // 0
    std::uint8_t  packType;   // 4
    std::uint8_t  unk25[7];   // 5
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage : public Form6eca70
{
public:
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4);  // 3B

    void  SetWaiting(bool a_waiting);                                              // callee at 0x496f30
    bool  GetIsCreated();                                                          // callee at 0x497360
    float GetPackageRadiusActorToRefTarget(Actor* a_actor, bool a_secondTarget);   // callee at 0x49e410

    PACKAGE_DATA     packData;  // 20
    void*            data;      // 30
    PackageLocation* packLoc;   // 38
};
static_assert(offsetof(TESPackage, packLoc) == 0x38, "packLoc offset");

// The package an actor runs and how far it got.
class ActorPackage
{
public:
    void Clear(Actor& a_actor);  // callee at 0x6e0210

    std::uint64_t unk00;        // 00
    TESPackage*   package;      // 08
    std::uint8_t  unk10[0x20];  // 10
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class AIProcess
{
public:
    // Runs a follow package while the actor is in low processing.
    void ProcessFollow_Low(Actor* a_actor);

    bool SetTargetForPackage(Actor* a_actor);                               // callee at 0x7200b0
    void AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);  // callee at 0x6e9b70
    void ClearCurrentDataforProcess(Actor* a_actor);                        // callee at 0x726820
    bool CheckforNewPackage(Actor* a_actor, bool a_flag);                   // callee at 0x6e8240

    std::uint8_t                   unknown00[0x18];     // 000
    ActorPackage                   currentPackage;  // 018
    std::uint8_t                   unk48[0xCC];     // 048
    BSPointerHandle<TESObjectREFR> target;          // 114
};
static_assert(offsetof(AIProcess, target) == 0x114, "target offset");

using ReferencePointer6eca70 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
