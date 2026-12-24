// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Setting_4418f0::data, Setting_4418f0::name: CRASHLOGGER_PDB(59818@2026.10.24)
// Function4418f0, Setting_4418f0, g_settings20b0ce0, a_index: GUESS(low) STANDIN; the entries of the table point at game settings that hold text
#pragma once

#include <cstddef>
#include <cstdint>

// A game setting that holds text.
class Setting_4418f0
{
public:
    virtual ~Setting_4418f0();  // 00

    const char* data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting_4418f0, data) == 0x08, "Setting_4418f0::data offset");
static_assert(sizeof(Setting_4418f0) == 0x18, "Setting_4418f0 size");

// guess: one setting for each action-point action.
extern Setting_4418f0* g_settings20b0ce0[11];  // at 0x20b0ce0

const char* Function4418f0(std::int32_t a_index);
