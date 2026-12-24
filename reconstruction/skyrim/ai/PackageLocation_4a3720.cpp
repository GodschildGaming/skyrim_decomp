// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x4a3710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a3720 PackageLocation::Function4a3720
// CI hash: 0x4a3720 ?Function4a3720@PackageLocation@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: the compared body, from its twin 0x4a3710 (skyrim/ai/PackageLocation_4a3710)
#include "PackageLocation_4a3720.h"

// Makes this a location near the given object.
void PackageLocation::Function4a3720(TESForm* a_object)
{
    locType = static_cast<std::uint8_t>(Type::kObjectID);
    object = a_object;
}
