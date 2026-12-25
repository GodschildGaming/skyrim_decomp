// Source exposure: mixed (community declarations; the run-time type information of the image; permitted sibling game code; sibling source f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the name and flag part follows the merged unit Function_44f1b0 (0x44f1b0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPackageData, BGSNamedPackageData, BGSPackageDataTopic: STANDIN EXE_RTTI; class names and base offsets from the image
// IPackageData::LoadPackage, BGSNamedPackageData::LoadPackage, IPackageData::InitPackage, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 2 of the topic table holds the compared BGSPackageDataTopic::LoadPackage
// BGSTopicSubtypeUnion: STANDIN SIBLING(fo4-private@1b765c70, author-permission); the name the merged unit BGSPackageDataTopic_454400 uses
// PackageDataName: STANDIN GUESS(low); the name part of the stored word
// PackageDataName::Set, raw, nameAndFlags, data, BGSTopicSubtypeUnion::Function3ae600, BGSTopicSubtypeUnion::Function3ae730, unk00, unk04, unk08, a_text, a_subtype, text, name, flagValue, subtype, chunkId: GUESS(low); Function3ae600 takes the 32-bit value read from the file, where the merged unit 0x3ae600 declares a pointer
// TESFile, SwapStored, Record3ca480: from skyrim_shared/forms/TESFile_3ca480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESFile_3ca480.h"

class IPackageData
{
public:
    virtual ~IPackageData();                       // 00
    virtual void InitPackage() = 0;                // 01
    virtual void LoadPackage(TESFile* a_mod) = 0;  // 02
};
static_assert(sizeof(IPackageData) == 0x8, "IPackageData size");

// The name string alone, without the two flag bits stored below it.
class PackageDataName
{
public:
    void Set(const char* a_text);  // callee at 0xeb1120

    std::uint64_t raw;  // 00
};
static_assert(sizeof(PackageDataName) == 0x8, "PackageDataName size");

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    // Reads the name chunk and then the public flag chunk, when they are next in the file.
    void LoadPackage(TESFile* a_mod) override
    {
        std::uint32_t flagValue;
        PackageDataName name;
        if (a_mod->GetCurrentSubRecordType() == 0x4D414E42) {  // 'BNAM'
            char text[260];
            a_mod->ReadData(text, sizeof(text));
            a_mod->SeekNextSubrecord();
            name.raw = nameAndFlags & ~static_cast<std::uint64_t>(3);
            name.Set(text);
            nameAndFlags = (static_cast<std::uint32_t>(nameAndFlags) & 3u) | name.raw;
        }
        if (a_mod->GetCurrentSubRecordType() == 0x4D414E50) {  // 'PNAM'
            flagValue = 0;
            a_mod->ReadStored(flagValue);
            a_mod->SeekNextSubrecord();
            if (flagValue != 0) {
                nameAndFlags |= 1;
            } else {
                nameAndFlags &= ~static_cast<std::uint64_t>(1);
            }
        }
    }

    std::uint64_t nameAndFlags;  // 08
};
static_assert(sizeof(BGSNamedPackageData<IPackageData>) == 0x10, "BGSNamedPackageData size");

class BGSTopicSubtypeUnion
{
public:
    void Function3ae600(std::uint32_t a_subtype);  // callee at 0x3ae600
    void Function3ae730(TESFile* a_mod);           // callee at 0x3ae730

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BGSTopicSubtypeUnion) == 0x10, "BGSTopicSubtypeUnion size");

class BGSPackageDataTopic : public BGSNamedPackageData<IPackageData>
{
public:
    void LoadPackage(TESFile* a_mod) override;  // compared: 0x454550

    BGSTopicSubtypeUnion data;  // 10
};
static_assert(offsetof(BGSPackageDataTopic, data) == 0x10, "BGSPackageDataTopic::data offset");
