// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; fo4-private for one class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFullName: EXE_RTTI; the class of the table both constructors store
// MapMarkerData, MapMarkerData::locationName, MapMarkerData::flags, MapMarkerData::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName::~TESFullName, TESFullName::InitializeDataComponent, TESFullName::ClearDataComponent, TESFullName::CopyComponent, TESFullName::GetFullNameLength, TESFullName::GetFullName, TESFullName::fullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocalizedString: SIBLING(fo4-private@1b765c70, author-permission); the name through the merged reconstruction/skyrim_shared/forms/BGSQuestObjective_39afb0.h. CommonLibSSE-NG types the member as BSFixedString, of which this is a derived class here
// BGSLocalizedString::BGSLocalizedString: GUESS(low)
// TESFile, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName::LoadFullNameChunk: CRASHLOGGER_PDB(59818@2026.10.24)
// MapMarkerData::MapMarkerData, MapMarkerData::Load, MapMarkerData::loadedFlags, MapMarkerData::unk14, TESFile::unk000, TESFile::bigEndian, kMarkerStart, kFlags, kFullName, kType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                    // callee at 0x1cdc10
    bool          SeekNextSubrecord();                          // callee at 0x1cdc60
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t unk000[0x2E9];  // 000
    bool         bigEndian;      // 2E9, guess: the file's values need their bytes swapped
};
static_assert(offsetof(TESFile, bigEndian) == 0x2E9, "TESFile::bigEndian offset");

// A pooled string for text shown to the player.
class BGSLocalizedString : public BSFixedString
{
public:
    BGSLocalizedString();  // callee at 0x20d030
    BGSLocalizedString(const BGSLocalizedString& a_rhs) : BSFixedString(a_rhs) {}  // the base copy is the callee at 0xeb1040
};
static_assert(sizeof(BGSLocalizedString) == 0x8, "BGSLocalizedString size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00, callee at 0x146400
    virtual void InitializeDataComponent();                // 01
    virtual void ClearDataComponent();                     // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

// The merged views of this class have neither its two constructors nor the loader beside the name.
class TESFullName : public BaseFormComponent
{
public:
    TESFullName() {}
    TESFullName(const TESFullName& a_rhs) : BaseFormComponent(), fullName(a_rhs.fullName) {}
    ~TESFullName() override;                               // 00
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;       // 04
    virtual const char*   GetFullName() const;             // 05

    static void LoadFullNameChunk(TESFullName* a_name, TESFile* a_file);  // callee at 0x1e83d0

    BGSLocalizedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The name, flags and icon of a location marker on the map.
class MapMarkerData
{
public:
    MapMarkerData();                            // compared: 0x190870
    MapMarkerData(const MapMarkerData& a_rhs);  // compared: 0x995970

    bool Load(TESFile* a_file);  // compared: 0x190900

    TESFullName   locationName;  // 00
    std::uint8_t  flags;         // 10
    std::uint8_t  loadedFlags;   // 11, the flags as the file gave them
    std::uint16_t type;          // 12
    std::uint32_t unk14;         // 14
};
static_assert(offsetof(MapMarkerData, flags) == 0x10, "MapMarkerData::flags offset");
static_assert(offsetof(MapMarkerData, type) == 0x12, "MapMarkerData::type offset");
static_assert(sizeof(MapMarkerData) == 0x18, "MapMarkerData size");
