// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsLockBroken: CRASHLOGGER_PDB(59818@2026.10.24)
// REFR_LOCK, REFR_LOCK::numTries: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code reads, at 0x14
// BGSEntryPoint, BGSEntryPoint::HandleEntryPoint, a_entryPoint, a_perkOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the entry point call is not variadic here
// ENTRY_POINT, kIgnoreBrokenLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entry point 16
// Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base relationship is declared
// REFR_LOCK::unk00, a_value, a_lock, ignoreBroken, kTriesUntilBroken, kTriesWithPerk, g_player3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor
{
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;

enum ENTRY_POINT : std::uint32_t
{
    kIgnoreBrokenLock = 16
};

class BGSEntryPoint
{
public:
    static void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, float* a_value);  // external: 0x38cff0
};

struct REFR_LOCK
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t numTries;     // 14
};
static_assert(offsetof(REFR_LOCK, numTries) == 0x14, "REFR_LOCK::numTries offset");

// How many failed tries break the lock, without and with the player perk that forgives a broken lock.
constexpr std::uint32_t kTriesUntilBroken = 1;
constexpr std::uint32_t kTriesWithPerk = 2;

bool IsLockBroken(REFR_LOCK* a_lock);  // compared: 0x180d60
