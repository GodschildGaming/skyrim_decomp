// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3cc8f0 Function3cc8f0
// CI hash: 0x3cc8f0 ?Function3cc8f0@@YAHPEAPEAUWeightEntry3cc8f0@@PEAU1@HPEBVTESClass@@@Z
// Adapted bodies: none
#include "FreeFunction_3cc8f0.h"

// Returns the weight the class gives a skill or an attribute, and 0 for any other actor value.
inline std::uint8_t GetWeight3cc8f0(const TESClass* a_class, std::int32_t a_actorValue)
{
    if (static_cast<std::uint32_t>(a_actorValue - kFirstSkill) <= kLastSkill - kFirstSkill) {
        return a_class->data.skillWeights[a_actorValue - kFirstSkill];
    }
    if (a_actorValue == kHealth) {
        return a_class->data.attributeWeights[0];
    }
    if (a_actorValue == kStamina) {
        return a_class->data.attributeWeights[2];
    }
    if (a_actorValue == kMagicka) {
        return a_class->data.attributeWeights[1];
    }
    return 0;
}

// Fills the entry with the actor value and its weight (0 without a class) and links it in front of the
// first entry whose weight is not greater, or at the end of the list. Returns the weight.
std::int32_t Function3cc8f0(WeightEntry3cc8f0** a_head, WeightEntry3cc8f0* a_entry, std::int32_t a_actorValue,
    const TESClass* a_class)
{
    a_entry->actorValue = a_actorValue;
    a_entry->weight = a_class ? GetWeight3cc8f0(a_class, a_actorValue) : 0;
    WeightEntry3cc8f0* cur = *a_head;
    if (!cur) {
        a_entry->next = nullptr;
        a_entry->prev = nullptr;
        *a_head = a_entry;
        return a_entry->weight;
    }
    bool pending = true;
    WeightEntry3cc8f0* last = nullptr;
    while (cur && pending) {
        last = cur;
        WeightEntry3cc8f0* following = cur->next;
        if (cur->weight <= a_entry->weight) {
            if (cur == *a_head) {
                *a_head = a_entry;
            }
            a_entry->prev = cur->prev;
            a_entry->next = cur;
            if (cur->prev) {
                cur->prev->next = a_entry;
            }
            cur->prev = a_entry;
            pending = false;
        }
        cur = following;
    }
    if (pending && last) {
        last->next = a_entry;
        a_entry->prev = last;
        a_entry->next = nullptr;
    }
    return a_entry->weight;
}
