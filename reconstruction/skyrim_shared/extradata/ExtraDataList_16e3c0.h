// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/extradata/BSExtraDataList.cpp (0x16fc10); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, GetByType, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in ExtraDataList_162410.h
// kFollowerSwimBreadcrumbs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the extra data type of this value
// ExtraDataList_16e3c0, GetFollowerSwimBreadcrumbsData: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x16fc10 (reconstruction/skyrim_shared/extradata/BSExtraDataList.cpp).
#pragma once

#include <cstdint>

#include "ExtraDataList_162410.h"

// The merged ExtraDataList lacks this lookup.
class ExtraDataList_16e3c0 : public ExtraDataList
{
public:
    static constexpr std::uint32_t kFollowerSwimBreadcrumbs = 0x87;

    BSExtraData* GetFollowerSwimBreadcrumbsData();  // compared: 0x16e3c0
};
