// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PACKAGE_DATA::GeneralFlag, PACKAGE_DATA::GeneralFlag::kOncePerDay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); repeated in the class here
// TESPackage, packData, packFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class and its members are declared in the included merged header
// TESPackage_497330, TESPackage_497330::SetOncePerDay: GUESS(low); named after the merged reader of the same bit
#pragma once

#include <cstdint>

#include "TESPackage_49d7a0.h"

// The merged TESPackage lacks this setter.
class TESPackage_497330 : public TESPackage
{
public:
    enum GeneralFlag : std::uint32_t
    {
        kOncePerDay = 1 << 10
    };

    void SetOncePerDay(bool a_set);  // compared: 0x497330
};
