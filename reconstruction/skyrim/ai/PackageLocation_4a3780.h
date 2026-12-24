// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: adapted from its matched twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp); owner, offsets and tag value from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kNearLinkedReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an enumerator of PackageLocation::Type
// PackageLocation_4a3780, PackageLocation_4a3780::Function4a3780, a_value: GUESS(low); the owner is a guess from the offsets and from the neighbouring functions of PackageLocation
#pragma once

#include <cstdint>

#include "PackageLocation_4a3710.h"

// The merged PackageLocation of 0x4a3710 with one more function.
class PackageLocation_4a3780 : public PackageLocation
{
public:
    static constexpr std::uint8_t kNearLinkedReference = 6;

    void Function4a3780(void* a_value);  // compared: 0x4a3780
};
