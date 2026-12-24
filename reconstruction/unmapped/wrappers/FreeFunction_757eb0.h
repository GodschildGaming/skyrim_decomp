// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Player757eb0, teammateCount: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after PlayerCharacter::IncreaseTeammatesCount
// Manager757eb0, Notify757eb0, g_manager757eb0, Function757eb0, unk000: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Player757eb0
{
    std::uint8_t unk000[0xA18];   // 000
    std::uint32_t teammateCount;  // A18
};

struct Manager757eb0;

void Notify757eb0(Manager757eb0* a_manager);

extern Manager757eb0* g_manager757eb0;
void Function757eb0(Player757eb0* a_player);
