// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESPackage, TESPackage::~TESPackage, TESPackage::InitializeData, TESPackage::ClearData, TESPackage::Load, TESPackage::SaveGame, TESPackage::LoadGame, TESPackage::Revert, TESPackage::InitItemImpl, TESPackage::GetRefCount, TESPackage::GetObjectTypeName, TESPackage::IsActorAtLocation, TESPackage::IsActorAtSecondLocation, TESPackage::IsActorAtRefTarget, TESPackage::IsTargetAtLocation, TESPackage::IsPackageOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_actor, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_mod, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter names of the TESPackage virtual functions there
// TESPackage::IsInterruptPackage: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim/ai/AIProcess_6e9b70.h, which calls it as a const member returning bool
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration
// PACKAGE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESPackage::packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); packData at 0x20, packType at 0x4 inside it; the image reads packType as a signed byte where CommonLibSSE-NG stores it as an unsigned byte
// PACKAGE_PROCEDURE_TYPE, kActivate, kAlarm, kFlee, kTrespass, kSpectator, kReactToDead, kDoNothing, kInGameDialogue, kSurface, kAvoidPlayer, kReactToDestroyedObject, kReactToGrenadeOrMine, kStealWarning, kPickPocketWarning, kMovementBlocked, kVampireFeed, kCannibal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the procedure type enumerators (RE/T/TESPackage.h)
// TESPackage::unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class Actor;

enum PACKAGE_PROCEDURE_TYPE : std::int8_t
{
    kActivate = 20,
    kAlarm = 21,
    kFlee = 22,
    kTrespass = 23,
    kSpectator = 24,
    kReactToDead = 25,
    kDoNothing = 27,
    kInGameDialogue = 28,
    kSurface = 29,
    kAvoidPlayer = 31,
    kReactToDestroyedObject = 32,
    kReactToGrenadeOrMine = 33,
    kStealWarning = 34,
    kPickPocketWarning = 35,
    kMovementBlocked = 36,
    kVampireFeed = 37,
    kCannibal = 38
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;  // 00
    PACKAGE_PROCEDURE_TYPE packType;   // 04
};

class TESPackage : public TESForm
{
public:
    ~TESPackage() override;                                                                                    // 00
    void InitializeData() override;                                                                            // 04
    void ClearData() override;                                                                                 // 05
    bool Load(TESFile* a_mod) override;                                                                        // 06
    void SaveGame(BGSSaveFormBuffer* a_buf) override;                                                          // 0E
    void LoadGame(BGSLoadFormBuffer* a_buf) override;                                                          // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;                                                            // 12
    void InitItemImpl() override;                                                                              // 13
    std::uint32_t GetRefCount() const override;                                                                // 2D
    const char* GetObjectTypeName() const override;                                                            // 39
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4);                    // 3B
    virtual bool IsActorAtSecondLocation(Actor* a_arg1, Actor* a_arg2, bool a_arg3, float a_arg4, bool a_arg5);  // 3C
    virtual bool IsActorAtRefTarget(Actor* a_actor, std::int32_t a_arg2);                                      // 3D
    virtual bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_arg2);                                      // 3E
    virtual bool IsPackageOwner(Actor* a_actor);                                                               // 3F

    bool IsInterruptPackage() const;  // compared: 0x49c4d0

    PACKAGE_DATA packData;      // 20
    std::uint8_t unk2C[0xB4];   // 2C
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(PACKAGE_DATA, packType) == 0x4, "PACKAGE_DATA::packType offset");
static_assert(sizeof(PACKAGE_DATA) == 0x8, "PACKAGE_DATA stand-in size");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
