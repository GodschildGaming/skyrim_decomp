// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MultiBoundMarkerData: EXE_RTTI
// MultiBoundMarkerData::halfExtents, NiPoint3, x, y, z, kMultiBoundMarkerData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MultiBoundMarkerData::MultiBoundMarkerData: CRASHLOGGER_PDB(59818@2026.10.24)
// Function16a770, MultiBoundMarkerData::Function190cc0, a_other: GUESS(low)
// ExtraDataList_16a770: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kMultiBoundMarkerData = static_cast<ExtraDataType>(0x5F);

// A position or direction.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The extents of a multi-bound marker.
class MultiBoundMarkerData : public BSExtraData
{
public:
    MultiBoundMarkerData();
    ~MultiBoundMarkerData() override;

    void Function190cc0(const MultiBoundMarkerData& a_other);  // copies the extents

    NiPoint3 halfExtents;  // 10
};
static_assert(sizeof(MultiBoundMarkerData) == 0x20, "MultiBoundMarkerData size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_16a770 : public ExtraDataList
{
public:
    void Function16a770(const MultiBoundMarkerData& a_other);  // compared: 0x16a770
};
