// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraCachedScale: EXE_RTTI
// ExtraCachedScale::scale3D, ExtraCachedScale::refScale, kCachedScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveExtraData_17fa30: CRASHLOGGER_PDB(59818@2026.10.24)
// Function160b20, ExtraCachedScale::ExtraCachedScale, a_scale3D, a_refScale: GUESS(low)
// ExtraDataList_160b20: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kCachedScale = static_cast<ExtraDataType>(0xB0);

// The scales a reference was last shown with.
class ExtraCachedScale : public BSExtraData
{
public:
    ExtraCachedScale(float a_scale3D, float a_refScale) : scale3D(a_scale3D), refScale(a_refScale) {}
    ~ExtraCachedScale() override;

    float scale3D;   // 10
    float refScale;  // 14
};
static_assert(sizeof(ExtraCachedScale) == 0x18, "ExtraCachedScale size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_160b20 : public ExtraDataList
{
public:
    void Function160b20(float a_scale3D, float a_refScale);  // compared: 0x160b20

    // callee at 0x17fa30: unlinks the record and frees it on request
    void RemoveExtraData_17fa30(BSExtraData* a_extra, bool a_destroy);
};
