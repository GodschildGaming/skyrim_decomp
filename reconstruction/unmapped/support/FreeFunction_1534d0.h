// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Setting_1534d0::data, Setting_1534d0::name: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1534d0, Setting_1534d0, g_settings2076720, a_index: GUESS(low) STANDIN; the entries of the table point at game settings that hold text
#pragma once

#include <cstddef>
#include <cstdint>

// A game setting that holds text.
class Setting_1534d0
{
public:
    virtual ~Setting_1534d0();  // 00

    const char* data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting_1534d0, data) == 0x08, "Setting_1534d0::data offset");
static_assert(sizeof(Setting_1534d0) == 0x18, "Setting_1534d0 size");

// guess: one setting for each magic school.
extern Setting_1534d0* g_settings2076720[5];  // at 0x2076720

const char* Function1534d0(std::int32_t a_index);
