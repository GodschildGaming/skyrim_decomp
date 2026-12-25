// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureAcquireExecState_45e110: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; there without the suffix
// IProcedureTreeExecState: from skyrim/ai/IProcedureTreeExecState.h, labelled there
// BGSPackageDataRef, BGSPackageDataPointerTemplate, BGSNamedPackageData, IPackageData, IAITarget: EXE_RTTI
// PackageTarget, ObjectRefHandle, BGSNamedPackageData::Data, data, pointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IPackageDataAITarget, g_emptyHandle219e55c, native, i, p, unk00, unk08, unk0C, unk10, unk14, field18, childExecState, targetData: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/IProcedureTreeExecState.h"

extern std::uint32_t g_emptyHandle219e55c;  // external: 0x219e55c

struct ObjectRefHandle
{
    ObjectRefHandle() :
        native(g_emptyHandle219e55c)
    {
    }

    std::uint32_t native;  // 00
};

class PackageTarget
{
public:
    // The engine heap. throw(): the allocator reports failure with a null pointer.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PackageTarget();  // callee at 0x4a5820

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

class IAITarget
{
public:
    virtual ~IAITarget();  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAITarget : public IAITarget, public IPackageData
{
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    union Data
    {
        Data() :
            i(1)
        {
        }

        std::uint64_t i;
        void*         p;
    };

    BGSNamedPackageData() { data.p = nullptr; }

    Data data;  // 10
};

template <class Parent, class Pointer>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Parent>
{
public:
    BGSPackageDataPointerTemplate() :
        pointer(nullptr)
    {
        pointer = new Pointer();
    }

    ~BGSPackageDataPointerTemplate() override;

    Pointer* pointer;  // 18
};

class BGSPackageDataRef : public BGSPackageDataPointerTemplate<IPackageDataAITarget, PackageTarget>
{
public:
    BGSPackageDataRef() {}
    ~BGSPackageDataRef() override;
};
static_assert(sizeof(BGSPackageDataRef) == 0x20, "BGSPackageDataRef size");

// BGSProcedureAcquireExecState; the merged header BGSProcedureAcquireExecState.h keeps its members as unnamed words.
class BGSProcedureAcquireExecState_45e110 : public IProcedureTreeExecState
{
public:
    BGSProcedureAcquireExecState_45e110();  // compared: 0x45e110
    ~BGSProcedureAcquireExecState_45e110() override;

    std::int32_t      unk08;           // 08
    ObjectRefHandle   unk0C;           // 0C
    std::uint32_t     unk10;           // 10
    std::uint32_t     unk14;           // 14
    void*             field18;         // 18
    void*             childExecState;  // 20
    BGSPackageDataRef targetData;      // 28
};
static_assert(offsetof(BGSProcedureAcquireExecState_45e110, unk0C) == 0xC, "BGSProcedureAcquireExecState_45e110::unk0C offset");
static_assert(offsetof(BGSProcedureAcquireExecState_45e110, childExecState) == 0x20, "BGSProcedureAcquireExecState_45e110::childExecState offset");
static_assert(offsetof(BGSProcedureAcquireExecState_45e110, targetData) == 0x28, "BGSProcedureAcquireExecState_45e110::targetData offset");
