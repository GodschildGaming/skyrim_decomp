// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Setting_153510::data, Setting_153510::name: CRASHLOGGER_PDB(59818@2026.10.24)
// Function153510, Setting_153510, g_settings2076748, a_index: GUESS(low) STANDIN; the entries of the table point at game settings that hold text
#pragma once

#include <cstddef>
#include <cstdint>

// A game setting that holds text.
class Setting_153510
{
public:
    virtual ~Setting_153510();  // 00

    const char* data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting_153510, data) == 0x08, "Setting_153510::data offset");
static_assert(sizeof(Setting_153510) == 0x18, "Setting_153510 size");

// guess: one setting for each casting type.
extern Setting_153510* g_settings2076748[3];  // at 0x2076748

const char* Function153510(std::int32_t a_index);
