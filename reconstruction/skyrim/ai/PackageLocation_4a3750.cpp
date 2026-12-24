// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its twin 0x4a3730 (reconstruction/skyrim/ai/PackageLocation_4a3730.cpp, same change); the type value from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a3750 PackageLocation_4a3750::Function4a3750
// CI hash: 0x4a3750 ?Function4a3750@PackageLocation_4a3750@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x4a3730 (reconstruction/skyrim/ai/PackageLocation_4a3730.cpp).
#include "PackageLocation_4a3750.h"

// Makes this a location given by a location alias and stores the 32-bit value for it.
void PackageLocation_4a3750::Function4a3750(std::uint32_t a_value)
{
    tag = kAlias_Location;
    value = a_value;
}
