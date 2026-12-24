// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Setting_153530::data, Setting_153530::name: CRASHLOGGER_PDB(59818@2026.10.24)
// Function153530, Setting_153530, g_settings20767d0, a_index: GUESS(low) STANDIN; the entries of the table point at game settings that hold text
#pragma once

#include <cstddef>
#include <cstdint>

// A game setting that holds text.
class Setting_153530
{
public:
    virtual ~Setting_153530();  // 00

    const char* data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting_153530, data) == 0x08, "Setting_153530::data offset");
static_assert(sizeof(Setting_153530) == 0x18, "Setting_153530 size");

// guess: one setting for each delivery type.
extern Setting_153530* g_settings20767d0[5];  // at 0x20767d0

const char* Function153530(std::int32_t a_index);
