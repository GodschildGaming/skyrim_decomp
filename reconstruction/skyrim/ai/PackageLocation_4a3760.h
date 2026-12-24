// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its twin 0x4a3730 (reconstruction/skyrim/ai/PackageLocation_4a3730.cpp, same change); the type value from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kLocationType0A: GUESS(low); CommonLibSSE-NG has no name for this type, the merged skyrim/ai/BGSPackageDataLocation_44dfd0.h uses the same placeholder
// PackageLocation_4a3760, PackageLocation_4a3760::Function4a3760, a_value: GUESS(low); the owner is a guess from the offsets and from the neighbouring functions of PackageLocation
#pragma once

#include <cstdint>

#include "PackageLocation_4a3670.h"

// The merged PackageLocation of 0x4a3670 lacks this function.
class PackageLocation_4a3760 : public PackageLocation
{
public:
    static constexpr std::uint8_t kLocationType0A = 0x0A;

    void Function4a3760(std::uint32_t a_value);  // compared: 0x4a3760
};
