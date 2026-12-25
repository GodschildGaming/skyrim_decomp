// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers).
// Code origin: adapted from the merged unit unmapped/support/Function_44d640.cpp, whose body both members repeat before they go on to the value; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNamedPackageData, BGSPackageDataBasicTemplate, BGSPackageDataPointerTemplate, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, IPackageData, BSPointerHandle, BSUntypedPointerHandle, TESObjectREFR, PackageLocation, BSFixedString, kPackageDataRefTypeName, kPackageDataLocationTypeName: EXE_RTTI; the bases, their offsets and the template arguments follow the RTTI of the vftables that hold 0x44ef20 and 0x44f490
// BGSNamedPackageData::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a plain 8-byte union in the community header
// TESFile, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESFile::bigEndian, TESFile::unk000: GUESS(low); the name the merged unit skyrim_shared/forms/TESFile.h uses
// Load, LoadValue: GUESS(low); slot 2 of the IPackageData part, and the function each value template adds to its main table
// Slot01 to Slot0B, Parent, Data, TypeName, BSFixedString::raw, BSPointerHandle::unk00, value, a_file, a_text, a_size, a_buffer, text, name, flagValue, kNameRecord, kFlagRecord, kFlagBits, kPublicFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                             // compared callee: 0x1cdc10
    bool          ReadData(void* a_buffer, std::uint32_t a_size);        // compared callee: 0x1cdd10
    bool          SeekNextSubrecord();                                   // compared callee: 0x1cdc60

    std::uint8_t unk000[0x2E9];  // 000
    std::uint8_t bigEndian;      // 2E9
};
static_assert(offsetof(TESFile, bigEndian) == 0x2E9, "TESFile::bigEndian offset");

// The shared text pointer, kept here as its raw word.
class BSFixedString
{
public:
    BSFixedString& operator=(const char* a_text);  // compared callee: 0xeb1120

    std::uint64_t raw;  // 0
};

extern const BSFixedString kPackageDataRefTypeName;
extern const BSFixedString kPackageDataLocationTypeName;

class TESObjectREFR;
class PackageLocation;

template <std::uint32_t IndexBits, std::uint32_t AgeBits>
class BSUntypedPointerHandle
{
};

template <class T, class Handle = BSUntypedPointerHandle<20, 6>>
class BSPointerHandle
{
public:
    std::uint32_t unk00;  // 0
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();              // 00
    virtual void Slot01();                // 01
    virtual void Load(TESFile* a_file);   // 02
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
};

// A package value with a name. The two low bits of the name word are flags; the first says that the value is public.
template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    void Load(TESFile* a_file) override;  // 02 of IPackageData

    std::uint64_t data;  // 10
};
static_assert(sizeof(BGSNamedPackageData<IAITarget>) == 0x18, "BGSNamedPackageData size");

template <class Parent, class Data, const BSFixedString& TypeName, bool = false>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Parent>
{
public:
    void Load(TESFile* a_file) override;           // 02 of IPackageData; compared: 0x44ef20
    virtual void LoadValue(TESFile* a_file) = 0;  // 0C

    Data value;  // 18
};

template <class Parent, class Data, const BSFixedString& TypeName>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Parent>
{
public:
    void Load(TESFile* a_file) override;           // 02 of IPackageData; compared: 0x44f490
    virtual void LoadValue(TESFile* a_file) = 0;  // 04

    Data* value;  // 18
};
