// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the matched 0x41e700 (reconstruction/unmapped/support/WarmthCalcFunc_41e700.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x41dda0 GetWarmthRating
// CI hash: 0x41dda0 ?GetWarmthRating@@YAMPEBUWarmthBoundObject@@@Z
// Adapted bodies: the compared body, from the armour and torch cases of 0x41e700 (reconstruction/unmapped/support/WarmthCalcFunc_41e700.cpp)
#include "FreeFunction_41dda0.h"

// Adds the ratings of the slots the armour covers and scales the sum; a torch has one fixed rating.
float GetWarmthRating(const WarmthBoundObject* a_object)
{
    float warmth = 0.0f;
    switch (a_object->formType) {
    case 0x1Au: {
        WarmthVisitorTag tag;
        std::uint32_t slotMask = 0u;
        const WarmthRatingValue* const* ratings = g_armorWarmthRatings;
        WarmthArmorVisitor visitor{ &tag, &slotMask, &ratings };
        CollectArmorWarmth(&a_object->armorData, &visitor);
        if (slotMask != 0u) {
            if ((slotMask & 0x1u) != 0u) {
                warmth = ratings[0]->value;
            }
            if ((slotMask & 0x2u) != 0u) {
                warmth += ratings[1]->value;
            }
            if ((slotMask & 0x4u) != 0u) {
                warmth += ratings[2]->value;
            }
            if ((slotMask & 0x8u) != 0u) {
                warmth += ratings[3]->value;
            }
            warmth *= g_armorWarmthScale;
        }
        break;
    }
    case 0x1Fu:
        warmth = g_torchWarmth;
        break;
    default:
        break;
    }
    return warmth;
}
