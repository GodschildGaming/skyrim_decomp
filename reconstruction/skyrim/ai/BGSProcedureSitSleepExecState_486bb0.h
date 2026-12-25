// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers; names from fo4-private through the included shared headers; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSitSleepExecState: EXE_RTTI
// BGSLoadGameBuffer, BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPackageDataList, GetByUID, GetUIDForData, LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
// SitSleepPackageData, dataList, SitSleepTargetBase, SitSleepTarget, NestedExecState, ExecStateFactory, Create, ExecStateFactories, Get45adc0, Find45d070, g_execStateKind31ec6a0: GUESS(low) STANDIN
// Save, Load, target, nestedState, unk00, unk18, unk20, a_buffer, a_package, a_kind: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer_639f00.h"
#include "unmapped/leaves/BGSPackageDataList_44bcd0.h"

// The package whose data the state refers to; only its data list is reached.
struct SitSleepPackageData
{
    std::uint64_t      unk00;     // 00
    BGSPackageDataList dataList;  // 08
};
static_assert(offsetof(SitSleepPackageData, dataList) == 0x08, "SitSleepPackageData::dataList offset");

class SitSleepTargetBase
{
public:
    virtual void Unk00();  // 00
};

// A target location. Its package data part is the second base.
class SitSleepTarget : public SitSleepTargetBase, public IPackageData
{
};

// The state of the procedure that this one runs inside itself.
class NestedExecState
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Save(BGSSaveGameBuffer* a_buffer, SitSleepPackageData* a_package);  // 06
    virtual void Load(BGSLoadGameBuffer* a_buffer, SitSleepPackageData* a_package);  // 07
};

class ExecStateFactory
{
public:
    virtual void             Slot00();  // 00
    virtual NestedExecState* Create();  // 01
};

// Every factory, looked up by the kind of state it makes.
class ExecStateFactories
{
public:
    static ExecStateFactories* Get45adc0();                  // out of line, at 0x45adc0
    ExecStateFactory* Find45d070(const void* const& a_kind);  // out of line, at 0x45d070
};

// The kind of the nested state that a saved game can hold.
extern const void* const g_execStateKind31ec6a0;

class BGSProcedureSitSleepExecState
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Save(BGSSaveGameBuffer* a_buffer, SitSleepPackageData* a_package);  // 06
    virtual void Load(BGSLoadGameBuffer* a_buffer, SitSleepPackageData* a_package);  // 07

    SitSleepTarget*  target;       // 08
    NestedExecState* nestedState;  // 10
    std::uint64_t    unk18;        // 18
    std::uint8_t     unk20;        // 20
};
static_assert(offsetof(BGSProcedureSitSleepExecState, nestedState) == 0x10, "BGSProcedureSitSleepExecState::nestedState offset");
static_assert(offsetof(BGSProcedureSitSleepExecState, unk20) == 0x20, "BGSProcedureSitSleepExecState::unk20 offset");
