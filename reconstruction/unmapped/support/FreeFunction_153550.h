// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Setting_153550::data, Setting_153550::name: CRASHLOGGER_PDB(59818@2026.10.24)
// Function153550, Setting_153550, g_settings20767f8, a_index: GUESS(low) STANDIN; the entries of the table point at game settings that hold text
#pragma once

#include <cstddef>
#include <cstdint>

// A game setting that holds text.
class Setting_153550
{
public:
    virtual ~Setting_153550();  // 00

    const char* data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting_153550, data) == 0x08, "Setting_153550::data offset");
static_assert(sizeof(Setting_153550) == 0x18, "Setting_153550 size");

// guess: one setting for each magic projectile type.
extern Setting_153550* g_settings20767f8[4];  // at 0x20767f8

const char* Function153550(std::int32_t a_index);
