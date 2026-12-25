// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3cc8f0, WeightEntry3cc8f0, actorValue, weight, prev, next, a_head, a_entry, a_actorValue, a_class, GetWeight3cc8f0, pending, last, cur, following: GUESS(low)
// kHealth, kMagicka, kStamina: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerators of ActorValue
// kFirstSkill, kLastSkill: GUESS(low); the first and last skill among the ActorValue numbers
// TESClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through reconstruction/skyrim_shared/actors/TESClass.h
#pragma once

#include "skyrim_shared/actors/TESClass.h"

#include <cstdint>

// One actor value and the weight a class gives it, linked in a list ordered by weight.
struct WeightEntry3cc8f0
{
    std::int32_t actorValue;    // 00
    std::int32_t weight;        // 04
    WeightEntry3cc8f0* prev;    // 08
    WeightEntry3cc8f0* next;    // 10
};
static_assert(sizeof(WeightEntry3cc8f0) == 0x18, "WeightEntry3cc8f0 size");

constexpr std::int32_t kFirstSkill = 6;
constexpr std::int32_t kLastSkill = 23;
constexpr std::int32_t kHealth = 24;
constexpr std::int32_t kMagicka = 25;
constexpr std::int32_t kStamina = 26;

std::int32_t Function3cc8f0(WeightEntry3cc8f0** a_head, WeightEntry3cc8f0* a_entry, std::int32_t a_actorValue,
    const TESClass* a_class);  // compared: 0x3cc8f0
