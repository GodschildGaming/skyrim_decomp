// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from the merged unit for 0x4a3710 (reconstruction/skyrim/ai/PackageLocation_4a3710.cpp); type value and field width from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a3730 PackageLocation_4a3730::Function4a3730
// CI hash: 0x4a3730 ?Function4a3730@PackageLocation_4a3730@@QEAAXI@Z
// Adapted bodies: the compared body, from 0x4a3710 (reconstruction/skyrim/ai/PackageLocation_4a3710.cpp), with another type value and a 32-bit value.
#include "PackageLocation_4a3730.h"

// Makes this a location around objects of one type and stores that type.
void PackageLocation_4a3730::Function4a3730(std::uint32_t a_value)
{
    tag = kObjectType;
    value = a_value;
}
