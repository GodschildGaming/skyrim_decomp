// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base class and the name come from this author's unit for 0x251d00 (same change)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESRegionDataMap_251d60: EXE_RTTI; the class whose table this constructor stores, with this unit's address as suffix
// kMapType: GUESS(low)
#pragma once

#include "TESRegionDataMap_251d00.h"

// The class of TESRegionDataMap_251d00 with the constructor that takes region data of any kind.
class TESRegionDataMap_251d60 : public TESRegionData_251d00
{
public:
    static constexpr std::uint32_t kMapType = 4;

    explicit TESRegionDataMap_251d60(const TESRegionData_251d00& a_other);  // compared: 0x251d60
    ~TESRegionDataMap_251d60() override;
    std::uint32_t GetType() const override;
    TESRegionData_251d00* ConstructSelf() override;
    void Unk_05() override;
    void CopyFrom(TESRegionData_251d00* a_other, bool a_copy) override;
    bool IsLoaded() const override;

    RegionMapName_251d00 name;  // 10
};
static_assert(sizeof(TESRegionDataMap_251d60) == 0x18, "TESRegionDataMap size");
