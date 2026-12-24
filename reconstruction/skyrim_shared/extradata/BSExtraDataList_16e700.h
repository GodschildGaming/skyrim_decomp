// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/extradata/BSExtraDataList.cpp (0x16e7b0); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraDataList, RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24); declared in ExtraDataList_16e830.h
// kStartingPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the extra data type of this value
// BSExtraDataList_16e700, RemoveStartingPosition: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x16e7b0 (reconstruction/skyrim_shared/extradata/BSExtraDataList.cpp).
#pragma once

#include <cstdint>

#include "ExtraDataList_16e830.h"

// The merged BSExtraDataList lacks this removal.
class BSExtraDataList_16e700 : public BSExtraDataList
{
public:
    static constexpr std::uint32_t kStartingPosition = 0x0E;

    void RemoveStartingPosition();  // compared: 0x16e700
};
