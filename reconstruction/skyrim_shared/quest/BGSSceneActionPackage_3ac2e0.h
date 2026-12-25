// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; 2013 linker map names; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets and slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_b_f4.cpp:227
// BGSSceneActionPackage, BGSSceneAction, BGSScene, AIProcess, ActorPackage, TESPackage, UpdateAction, StartAction, EndAction, iActorID, iStartPhase, iEndPhase, iFlags, bActive, bActionComplete, iUniqueID, iCurrentPackIndex, PackagesA, pParentQuest, CurrentPackage, pPackage, GetProcedureIndexRunning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetPackageThatIsRunning: SYMBOLS(tesv-2013-map); the name of the accepted unit skyrim/ai/AIProcess_6e9b70.h
// g_packageProcedures20b7dc0: GUESS(low); the name of the same unit
// procedureType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageArray3ac2e0, GetData, data, capacity, size, kLastProcedure, IsDisabled, IsAtLastProcedure, Unk01..Unk0F, Unk12, unk00, unknown00, unk20, unknown15, a_scene, a_index, a_form, a_package, a_process: GUESS(low) STANDIN
// TESQuest, TESForm, Actor: declared in TESQuest_3d8790.h, skyrim_shared/forms/TESForm.h and skyrim_shared/refs/HeldReference.h
// Adapted bodies: IsDisabled is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fa9e0.cpp:30
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESQuest_3d8790.h"

class TESPackage : public TESForm
{
public:
    std::uint8_t unk20[0xB8];    // 20
    std::int32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "procedureType offset");

class ActorPackage
{
public:
    std::uint64_t unk00;     // 00
    TESPackage*   pPackage;  // 08
};

class AIProcess
{
public:
    TESPackage*  GetPackageThatIsRunning();         // callee at 0x6e9a80
    std::int32_t GetProcedureIndexRunning() const;  // callee at 0x6e9ab0

    std::uint8_t unknown00[0x18];     // 00
    ActorPackage CurrentPackage;  // 18
};

// The procedures of every package type, in the order they run.
extern const std::int32_t* g_packageProcedures20b7dc0[];  // data at 0x20b7dc0

// The procedure that closes the list of a package type.
constexpr std::int32_t kLastProcedure = 0x36;

class BGSScene : public TESForm
{
public:
    std::uint8_t unk20[0x78];   // 20
    TESQuest*    pParentQuest;  // 98
};
static_assert(offsetof(BGSScene, pParentQuest) == 0x98, "pParentQuest offset");

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                     // 00
    virtual void Unk01();                          // 01
    virtual void Unk02();                          // 02
    virtual void Unk03();                          // 03
    virtual void Unk04();                          // 04
    virtual void Unk05();                          // 05
    virtual void Unk06();                          // 06
    virtual void Unk07();                          // 07
    virtual void Unk08();                          // 08
    virtual void Unk09();                          // 09
    virtual void Unk0A();                          // 0A
    virtual void Unk0B();                          // 0B
    virtual void Unk0C();                          // 0C
    virtual void Unk0D();                          // 0D
    virtual void Unk0E();                          // 0E
    virtual void Unk0F();                          // 0F
    virtual void StartAction(BGSScene* a_scene);   // 10
    virtual void EndAction(BGSScene* a_scene);     // 11
    virtual void Unk12();                          // 12
    virtual void UpdateAction(BGSScene* a_scene);  // 13

    std::uint32_t iActorID;             // 08
    std::uint16_t iStartPhase;          // 0C
    std::uint16_t iEndPhase;            // 0E
    std::uint32_t iFlags;               // 10
    bool          bActive : 1;          // 14
    bool          bActionComplete : 1;  // 14, bit 1
    std::uint8_t  unknown15[3];             // 15
    std::uint32_t iUniqueID;            // 18
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

// Partial view of the package array.
class PackageArray3ac2e0
{
public:
    TESPackage** GetData() const { return data; }
    TESPackage*  operator[](const std::uint32_t& a_index) const { return GetData()[a_index]; }

    TESPackage**  data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};

class BGSSceneActionPackage : public BGSSceneAction
{
public:
    void UpdateAction(BGSScene* a_scene) override;  // 13

    std::uint32_t      iCurrentPackIndex;  // 20
    PackageArray3ac2e0 PackagesA;          // 28
};
static_assert(offsetof(BGSSceneActionPackage, PackagesA) == 0x28, "PackagesA offset");

// Tells whether the disabled bit of a form is set.
inline bool IsDisabled(const TESForm& a_form)
{
    return (a_form.formFlags >> 11) & 1;
}

// Tells whether the actor's running package has reached its closing procedure.
inline bool IsAtLastProcedure(const TESPackage& a_package, const AIProcess& a_process)
{
    const std::int32_t type = a_package.procedureType;
    return g_packageProcedures20b7dc0[type][a_process.GetProcedureIndexRunning()] == kLastProcedure;
}
