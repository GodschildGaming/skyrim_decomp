// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESRegionDataMap_251d00, TESRegionData_251d00: EXE_RTTI; the class whose table this constructor stores and its base, with this unit's address as suffix
// ConstructSelf, LoadDataHeader, LoadData, GetType, CopyFrom, IsLoaded, Unk_05: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots of TESRegionData
// RegionMapName_251d00, text, name, unk08, unk09, unk0A, a_other, a_copy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// The merged base (Unk24fe90 and the TESRegionData headers) either has no copy constructor or types ConstructSelf without a result.
class TESRegionData_251d00
{
public:
    TESRegionData_251d00(const TESRegionData_251d00& a_other);  // callee at 0x24fe90
    virtual ~TESRegionData_251d00();                            // 00
    virtual bool LoadDataHeader(void* a_data);                  // 01
    virtual void LoadData(void* a_data);                        // 02
    virtual std::uint32_t GetType() const = 0;                  // 03
    virtual TESRegionData_251d00* ConstructSelf() = 0;          // 04
    virtual void Unk_05() = 0;                                  // 05
    virtual void CopyFrom(TESRegionData_251d00* a_other, bool a_copy) = 0;  // 06
    virtual bool IsLoaded() const = 0;                          // 07

    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A;  // 0A
};
static_assert(sizeof(TESRegionData_251d00) == 0x10, "TESRegionData size");

// The map's name.
class RegionMapName_251d00
{
public:
    RegionMapName_251d00();  // callee at 0x20d030

    BSFixedString text;  // 00
};
static_assert(sizeof(RegionMapName_251d00) == 0x8, "RegionMapName size");

class TESRegionDataMap_251d00 : public TESRegionData_251d00
{
public:
    TESRegionDataMap_251d00(const TESRegionDataMap_251d00& a_other);  // compared: 0x251d00
    ~TESRegionDataMap_251d00() override;
    std::uint32_t GetType() const override;
    TESRegionData_251d00* ConstructSelf() override;
    void Unk_05() override;
    void CopyFrom(TESRegionData_251d00* a_other, bool a_copy) override;
    bool IsLoaded() const override;

    RegionMapName_251d00 name;  // 10
};
static_assert(sizeof(TESRegionDataMap_251d00) == 0x18, "TESRegionDataMap size");
