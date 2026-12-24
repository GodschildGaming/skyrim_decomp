// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x190b50 (reconstruction/skyrim_shared/forms/TESFullName.cpp); class, member and flag bit follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMarkerData_190b90: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); MapMarkerData with the one member function and flag this unit needs
// MapMarkerData_190b90::SetHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMarkerData_190b90::kShowAllHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESFullName.h"

// The merged MapMarkerData declares flags, but neither this setter nor the kShowAllHidden flag.
class MapMarkerData_190b90 : public MapMarkerData
{
public:
    enum : std::uint8_t
    {
        kShowAllHidden = 1 << 2
    };

    void SetHidden(bool a_set);  // compared: 0x190b90
};
static_assert(offsetof(MapMarkerData_190b90, flags) == 0x10, "MapMarkerData::flags offset");
