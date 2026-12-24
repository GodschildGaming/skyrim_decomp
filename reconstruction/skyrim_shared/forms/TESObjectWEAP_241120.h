// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: names, layout and weapon types from CommonLibSSE-NG; helpers and body original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP, TESObjectWEAP::Data, TESObjectWEAP::weaponData, TESObjectWEAP::Data::animationType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WEAPON_TYPE, kBow, kStaff, kCrossbow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::Function241120, TESObjectWEAP::IsRangedType, TESObjectWEAP::IsBowOrCrossbow, unknown000, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum WEAPON_TYPE : std::uint32_t
{
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9
};

// A partial view: only the weapon type is declared.
class TESObjectWEAP
{
public:
    struct Data
    {
        std::uint8_t unknown00[0x35];  // 00
        std::uint8_t animationType;     // 35
    };

    bool Function241120() const;  // compared: 0x241120

    // guess: any weapon type that shoots.
    bool IsRangedType() const
    {
        switch (static_cast<WEAPON_TYPE>(weaponData.animationType)) {
        case kBow:
        case kStaff:
        case kCrossbow:
            return true;
        default:
            return false;
        }
    }

    // guess: the weapon types that use ammunition.
    bool IsBowOrCrossbow() const
    {
        switch (static_cast<WEAPON_TYPE>(weaponData.animationType)) {
        case kBow:
        case kCrossbow:
            return true;
        default:
            return false;
        }
    }

    std::uint8_t unknown000[0x168];  // 000
    Data weaponData;                 // 168
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "weapon type offset");
