// Source exposure: mixed (community headers; setting names stored in the executable; the pinned image listing).
// Code origin: 0x28c1c0 adapted from the merged twin skyrim_shared/forms/TESObjectWEAP_28bf20.cpp; 0x28c140 original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparison in 0x28c1c0 does not handle unordered values, as in the merged setter 0x28bf20 of the same class
// 0x28c140 TESObjectWEAP::GetStaggerRating28c140
// CI hash: 0x28c140 ?GetStaggerRating28c140@TESObjectWEAP@@QEBAMXZ
// 0x28c1c0 TESObjectWEAP::SetRangedValue28c1c0
// CI hash: 0x28c1c0 ?SetRangedValue28c1c0@TESObjectWEAP@@QEAAXM@Z
// Adapted bodies: SetRangedValue28c1c0, shaped like the merged setter 0x28bf20 (reconstruction/skyrim_shared/forms/TESObjectWEAP_28bf20.cpp), without its allocation context
#include "TESObjectWEAP_28c140.h"

// Returns the stagger setting for the weapon's type; fists and staffs have none.
float TESObjectWEAP::GetStaggerRating28c140() const
{
    float rating = 0.0f;
    switch (animationType) {
    case WEAPON_TYPE::kOneHandDagger:
        rating = fStaggerDaggerAR;
        break;
    case WEAPON_TYPE::kOneHandSword:
    case WEAPON_TYPE::kOneHandAxe:
    case WEAPON_TYPE::kOneHandMace:
        rating = fStagger1WeapAR;
        break;
    case WEAPON_TYPE::kTwoHandSword:
    case WEAPON_TYPE::kTwoHandAxe:
        rating = fStagger2WeapAR;
        break;
    case WEAPON_TYPE::kBow:
    case WEAPON_TYPE::kCrossbow:
        rating = fStaggerBowAR;
        break;
    default:
        break;
    }
    return rating;
}

// Stores the value in the ranged data, which is created first unless the value is the default one.
void TESObjectWEAP::SetRangedValue28c1c0(float a_value)
{
    if (a_value != g_defaultRangedValue31a56a4 && !rangedData) {
        rangedData = new RangedData;
    }
    if (rangedData) {
        rangedData->unk14 = a_value;
    }
}
