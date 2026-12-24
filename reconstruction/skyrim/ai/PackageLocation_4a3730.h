// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from the merged unit for 0x4a3710 (reconstruction/skyrim/ai/PackageLocation_4a3710.cpp); type value and field width from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kObjectType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an enumerator of PackageLocation::Type
// PackageLocation_4a3730, PackageLocation_4a3730::Function4a3730, a_value: GUESS(low); the owner is a guess from the offsets and from the neighbouring functions of PackageLocation
#pragma once

#include <cstdint>

#include "PackageLocation_4a3670.h"

// The merged PackageLocation of 0x4a3670 lacks this function.
class PackageLocation_4a3730 : public PackageLocation
{
public:
    static constexpr std::uint8_t kObjectType = 5;

    void Function4a3730(std::uint32_t a_value);  // compared: 0x4a3730
};
