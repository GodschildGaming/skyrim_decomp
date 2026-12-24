// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Setting_1534f0::data, Setting_1534f0::name: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1534f0, Setting_1534f0, g_settings2076760, a_index: GUESS(low) STANDIN; the entries of the table point at game settings that hold text
#pragma once

#include <cstddef>
#include <cstdint>

// A game setting that holds text.
class Setting_1534f0
{
public:
    virtual ~Setting_1534f0();  // 00

    const char* data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting_1534f0, data) == 0x08, "Setting_1534f0::data offset");
static_assert(sizeof(Setting_1534f0) == 0x18, "Setting_1534f0 size");

// guess: one setting for each type of magic item.
extern Setting_1534f0* g_settings2076760[14];  // at 0x2076760

const char* Function1534f0(std::int32_t a_index);
