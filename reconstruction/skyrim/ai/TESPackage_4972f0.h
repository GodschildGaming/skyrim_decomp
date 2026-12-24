// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PACKAGE_DATA::GeneralFlag, PACKAGE_DATA::GeneralFlag::kUnlocksDoorsAtPackageEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); repeated in the class here
// TESPackage, packData, packFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class and its members are declared in the included merged header
// TESPackage_4972f0, TESPackage_4972f0::SetUnlocksDoorsAtEnd: GUESS(low); named after the merged reader of the same bit
#pragma once

#include <cstdint>

#include "TESPackage_49d7a0.h"

// The merged TESPackage lacks this setter.
class TESPackage_4972f0 : public TESPackage
{
public:
    enum GeneralFlag : std::uint32_t
    {
        kUnlocksDoorsAtPackageEnd = 1 << 7
    };

    void SetUnlocksDoorsAtEnd(bool a_set);  // compared: 0x4972f0
};
