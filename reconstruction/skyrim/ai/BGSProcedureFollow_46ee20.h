// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:254
// BGSProcedureFollow, IProcedureTreeExecState, IPackageData: EXE_RTTI
// BGSProcedureFollowExecState, FollowWrapper: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureFollow::Process, BGSProcedureBase::InitExecState, BGSProcedureBase::CreateExecState, GetDataList, BGSProcedureBase::GetBoolParam, BGSProcedureBase::GetFloatParam, GetValue, uiFlags, fValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessContext, BGSProcessParams, BGSPackageDataList, BGSPackageDataBool, BGSPackageDataFloat, rParams, rExecState, pActor, pQuest, pDataList, hTarget, fSlowdownZoneWidth, fMatchSpeedZoneWidth: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ParameterArray, GetParam, BGSProcedureBase::Parameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_followSlowdownZoneWidth, g_followMatchSpeedZoneWidth: GUESS(low); named after the settings of the cited sibling
// Unk01 to Unk07, Unk0A, Unk0B, unk08, unk0C, unk10, kValueBit, a_context, a_index, a_default, a_list, a_protectLeader, TESQuest, Actor: GUESS(low) STANDIN
// Refr46ee20, RefrHandle46ee20, RefrLookup46ee20: GUESS(low) STANDIN; the reference class is the game's TESObjectREFR
// TESForm, BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, Setting450e00: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting450e00.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class TESQuest;
class BGSPackageDataList;

// A placed reference, reduced to its two bases.
class Refr46ee20 : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(Refr46ee20) == 0x30, "Refr46ee20 size");

using RefrHandle46ee20 = BSPointerHandle<Refr46ee20>;
using RefrLookup46ee20 = HandleManager17ebe0<Refr46ee20>;

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

// A yes/no value of a package.
class BGSPackageDataBool : public IPackageData
{
public:
    bool GetValue() const { return (uiFlags & kValueBit) != 0; }

    static constexpr std::uint8_t kValueBit = 2;

    std::uint8_t uiFlags;  // 08
};

// A number of a package.
class BGSPackageDataFloat : public IPackageData
{
public:
    float GetValue() const { return fValue; }

    std::uint64_t unk08;   // 08
    float         fValue;  // 10
};
static_assert(offsetof(BGSPackageDataBool, uiFlags) == 0x08, "BGSPackageDataBool value offset");
static_assert(offsetof(BGSPackageDataFloat, fValue) == 0x10, "BGSPackageDataFloat value offset");

// Who runs a procedure, and with what data.
class BGSProcessParams
{
public:
    BGSPackageDataList* GetDataList() const { return pDataList; }

    Actor*              pActor;     // 00
    TESQuest*           pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// What a running follow procedure remembers between steps.
class BGSProcedureFollowExecState : public IProcedureTreeExecState
{
public:
    void FollowWrapper(BGSProcessContext& a_context, bool a_protectLeader);  // callee at 0x46fbc0

    RefrHandle46ee20            hTarget;               // 08
    std::uint32_t               unk0C;                 // 0C
    std::uint8_t                unk10[0x24];           // 10
    float                       fSlowdownZoneWidth;    // 34
    float                       fMatchSpeedZoneWidth;  // 38
};
static_assert(offsetof(BGSProcedureFollowExecState, hTarget) == 0x08, "BGSProcedureFollowExecState target offset");
static_assert(offsetof(BGSProcedureFollowExecState, fSlowdownZoneWidth) == 0x34, "BGSProcedureFollowExecState zone offset");

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    const IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // callee at 0x45c380
};

// The package procedure that makes an actor follow a target.
class BGSProcedureFollow
{
public:
    virtual ~BGSProcedureFollow();                                    // 00
    virtual void Unk01();                                             // 01
    virtual void Unk02();                                             // 02
    virtual void Unk03();                                             // 03
    virtual void Unk04();                                             // 04
    virtual void Unk05();                                             // 05
    virtual void Unk06();                                             // 06
    virtual void Unk07();                                             // 07
    virtual IProcedureTreeExecState* CreateExecState() const;         // 08
    virtual void InitExecState(BGSProcessContext& a_context) const;   // 09
    virtual void Unk0A();                                             // 0A
    virtual void Unk0B();                                             // 0B
    virtual void Process(BGSProcessContext& a_context) const;         // 0C

    ParameterArray Parameters;  // 08

private:
    // Reads a yes/no parameter; a missing one counts as no.
    bool GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataBool* data = static_cast<const BGSPackageDataBool*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        return data ? data->GetValue() : false;
    }

    // Reads a number parameter; a missing one gives the default.
    float GetFloatParam(const BGSProcessContext& a_context, std::uint32_t a_index, float a_default) const
    {
        const BGSPackageDataFloat* data = static_cast<const BGSPackageDataFloat*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        return data ? data->GetValue() : a_default;
    }
};

// The game settings with the widths used when the package does not give them.
extern Setting450e00 g_followSlowdownZoneWidth;    // data at 0x20a0d40
extern Setting450e00 g_followMatchSpeedZoneWidth;  // data at 0x20a0d88
