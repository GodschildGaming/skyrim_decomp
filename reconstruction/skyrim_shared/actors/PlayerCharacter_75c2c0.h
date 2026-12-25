// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: EXE_RTTI
// TESTopicInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentSayOnceInfosMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x5D8 in this build, 0x10 past the offset there; its key and value types are unnamed there
// SayOnceTable75c2c0::Function766180: GUESS(low); the name of the merged unit unmapped/support/Obj766180.h, which leaves the owner and the two value fields unidentified
// PlayerCharacter::Function75c2c0, SayOnceTable75c2c0, SayOnceMap75c2c0, SayOnceTime75c2c0, IgnorePrevious75c2c0: STANDIN GUESS(low)
// packedDate, hour, table, a_info, a_formID, a_time, a_previous, said, infoID, previous, lock, unk000, unk00, g_lock3244cf8, g_hour3244174: GUESS(low)
// g_day3244178, g_year324417c, g_month20b6ec8: GUESS(low); the names the merged unit skyrim_shared/actors/Actor_674ff0.h uses
// TESForm, FormID, formID: from skyrim_shared/forms/TESForm.h, labelled there
// BSSpinLock: from bscore/ZeroOverheadHeap.h, labelled there; BSSpinLockGuard: from bscore/BSSpinLockGuard_54a2a0.h, labelled there
#pragma once

#include "../../bscore/BSSpinLockGuard_54a2a0.h"
#include "../forms/TESForm.h"

#include <cstddef>
#include <cstdint>

class TESTopicInfo : public TESForm
{
};

// When a topic info was said: the packed game date and the hour of that day.
struct SayOnceTime75c2c0
{
    std::int32_t packedDate;  // 00
    float        hour;        // 04
};
static_assert(sizeof(SayOnceTime75c2c0) == 0x8, "say-once time size");

// Told about a value that gets replaced; does nothing with it (a guess).
struct IgnorePrevious75c2c0
{
};

// The table inside the hash map, keyed by form id.
struct SayOnceTable75c2c0
{
    // Stores the time under the form id, replacing an older one.
    bool Function766180(const FormID& a_formID, const SayOnceTime75c2c0& a_time, IgnorePrevious75c2c0& a_previous);

    std::uint64_t unk00[5];  // 00
};

struct SayOnceMap75c2c0
{
    std::uint64_t      unk00;  // 00
    SayOnceTable75c2c0 table;  // 08
};
static_assert(sizeof(SayOnceMap75c2c0) == 0x30, "hash map size");

// The lock the say-once map is changed under.
extern BSSpinLock   g_lock3244cf8;
extern float        g_hour3244174;
extern std::int8_t  g_day3244178;
extern std::int32_t g_year324417c;
extern std::int32_t g_month20b6ec8;

class PlayerCharacter
{
public:
    void Function75c2c0(const TESTopicInfo* a_info);  // compared: 0x75c2c0

    std::uint8_t     unk000[0x5D8];           // 000
    SayOnceMap75c2c0 currentSayOnceInfosMap;  // 5D8
};
static_assert(offsetof(PlayerCharacter, currentSayOnceInfosMap) == 0x5D8, "currentSayOnceInfosMap offset");
