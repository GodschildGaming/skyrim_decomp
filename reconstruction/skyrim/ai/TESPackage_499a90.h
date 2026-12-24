// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, PACKAGE_DATA, packData, packFlags, packType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged TESPackage headers lack this getter or keep the package data private
// Function499a90, g_packageTypeNames20b2a50, g_emptyString, kPackageTypeCount499a90, unk05, unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

struct PACKAGE_DATA
{
    std::uint32_t packFlags;    // 00
    std::int8_t   packType;     // 04
    std::uint8_t  unk05[0x7];   // 05
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage : public TESForm
{
public:
    const char* Function499a90() const;  // compared: 0x499a90

    PACKAGE_DATA packData;      // 20
    std::uint8_t unk2C[0xB4];   // 2C
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

constexpr std::int8_t kPackageTypeCount499a90 = 44;

extern const char* g_packageTypeNames20b2a50[kPackageTypeCount499a90];
extern const char g_emptyString[];  // external: 0x1b58020
