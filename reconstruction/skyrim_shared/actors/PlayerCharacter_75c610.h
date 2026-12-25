// Source exposure: mixed (community declarations; class names from the image RTTI; the pinned image listing).
// Code origin: adapted; the locked body follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510 and the map lookup follows PlayerCharacter_75aec0, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESTopicInfo: EXE_RTTI
// currentSayOnceInfosMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentSayOnceInfosMap is at 0x5D8 in this build, 0x10 past the offset there, where its key and value types are unnamed
// PlayerCharacter::Function75c610, HashKeyce2570, g_lock3244cf8, SayOnceEntry75c610, SayOnceMap75c610, Contains, key, next, capacity, freeCount, freeIndex, sentinel, entries, unk00, unk04, unk08, unk20, unk000, a_topicInfo, a_hash, a_key, hash, first, entry, found, lock: GUESS(low)
// TESForm, formID: from skyrim_shared/forms/TESForm.h; BSSpinLock and BSSpinLockGuard: from bscore/ZeroOverheadHeap.h and bscore/BSSpinLockGuard_54a2a0.h, labelled there
// Adapted bodies: SayOnceMap75c610::Contains follows the merged unit skyrim_shared/actors/PlayerCharacter_75aec0.h (BSTScatterTableBase::Find and BSTScatterTableBase::HashToEntry).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_54a2a0.h"
#include "../forms/TESForm.h"

extern BSSpinLock g_lock3244cf8;

class TESTopicInfo : public TESForm
{
};

void HashKeyce2570(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

struct SayOnceEntry75c610
{
    std::uint32_t       key;          // 00
    std::uint8_t        unk04[0x0C];  // 04
    SayOnceEntry75c610* next;         // 10
};
static_assert(sizeof(SayOnceEntry75c610) == 0x18, "entry size");
static_assert(offsetof(SayOnceEntry75c610, next) == 0x10, "next offset");

// The map from form ids to when an info was said; only the lookup is declared.
struct SayOnceMap75c610
{
    // Tells whether the map holds an entry for the key.
    bool Contains(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        const SayOnceEntry75c610* first = entries;
        bool found = false;
        if (first) {
            const SayOnceEntry75c610* entry = first + ((capacity - 1) & hash);
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        found = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return found;
    }

    std::uint64_t       unk00;      // 00
    std::uint32_t       unk08;      // 08
    std::uint32_t       capacity;   // 0C
    std::uint32_t       freeCount;  // 10
    std::uint32_t       freeIndex;  // 14
    SayOnceEntry75c610* sentinel;   // 18
    std::uint64_t       unk20;      // 20
    SayOnceEntry75c610* entries;    // 28
};
static_assert(sizeof(SayOnceMap75c610) == 0x30, "SayOnceMap75c610 size");
static_assert(offsetof(SayOnceMap75c610, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(SayOnceMap75c610, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(SayOnceMap75c610, entries) == 0x28, "entries offset");

class PlayerCharacter
{
public:
    bool Function75c610(TESTopicInfo* a_topicInfo) const;  // compared: 0x75c610

    std::uint8_t     unk000[0x5D8];           // 000
    SayOnceMap75c610 currentSayOnceInfosMap;  // 5D8
};
static_assert(offsetof(PlayerCharacter, currentSayOnceInfosMap) == 0x5D8, "currentSayOnceInfosMap offset");
