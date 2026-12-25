// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::Function172c50: GUESS(low); as declared in the merged unit skyrim_shared/refs/TESObjectREFR_2e6620.h, where the keyword test of a reference calls it
// ExtraAliasInstanceArray::Function188680: GUESS(low)
// ExtraAliasInstanceArray: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the member function the compared code calls is declared
// BGSKeyword, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name ExtraDataList::GetLinkedRef uses there
// ExtraDataList::GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit leaves/ExtraDataListMore_01.h declares 0x17e840 under this name
// ExtraDataType, ExtraDataType::kReferenceHandle, ExtraDataType::kAliasInstanceArray, ExtraReferenceHandle, ExtraReferenceHandle::containerRef, TESForm::formFlags, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); types 0x1C and 0x88 there
// BSExtraData, ExtraDataList, TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::RecordFlags, TESForm::RecordFlags::RecordFlag, TESForm::RecordFlags::kDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData::unk00, ExtraReferenceHandle::unk14, ExtraDataList::unk00, TESForm::unk08, TESForm::unk14, TESObjectREFR::unk30, ObjectRefHandlePtr, g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same global name
// extraRef, handle, refr, getAliases, a_from, aliases: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

enum class ExtraDataType : std::uint32_t
{
    kReferenceHandle = 0x1C,
    kAliasInstanceArray = 0x88
};

class BGSKeyword;

class BSExtraData
{
public:
    std::uint8_t unk00[0x10];  // 00
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;  // compared callee: 0x17e840
    bool         Function172c50(BGSKeyword* a_keyword);  // compared: 0x172c50

    std::uint8_t unk00[0x18];  // 00
};

class TESForm
{
public:
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kDeleted = 1 << 5
        };
    };

    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x08];  // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0x0C];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;

class ExtraReferenceHandle : public BSExtraData
{
public:
    ObjectRefHandle containerRef;  // 10
    std::uint32_t   unk14;         // 14
};
static_assert(offsetof(ExtraReferenceHandle, containerRef) == 0x10, "ExtraReferenceHandle::containerRef offset");

class ExtraAliasInstanceArray : public BSExtraData
{
public:
    bool Function188680(BGSKeyword* a_keyword) const;  // compared callee: 0x188680
};
