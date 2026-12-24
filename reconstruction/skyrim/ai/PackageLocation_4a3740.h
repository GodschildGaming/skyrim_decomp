// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its twin 0x4a3730 (reconstruction/skyrim/ai/PackageLocation_4a3730.cpp, same change); the type value from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kAlias_Reference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an enumerator of PackageLocation::Type
// PackageLocation_4a3740, PackageLocation_4a3740::Function4a3740, a_value: GUESS(low); the owner is a guess from the offsets and from the neighbouring functions of PackageLocation
#pragma once

#include <cstdint>

#include "PackageLocation_4a3670.h"

// The merged PackageLocation of 0x4a3670 lacks this function.
class PackageLocation_4a3740 : public PackageLocation
{
public:
    static constexpr std::uint8_t kAlias_Reference = 8;

    void Function4a3740(std::uint32_t a_value);  // compared: 0x4a3740
};
