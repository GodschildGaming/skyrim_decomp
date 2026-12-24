// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Callback921f0, Registrar921f0, First921f0, Third921f0, g_registrar921f0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

using Callback921f0 = void();

struct Registrar921f0
{
    Registrar921f0(std::uint32_t a_id, Callback921f0* a_first, Callback921f0* a_second, Callback921f0* a_third);

    std::uint8_t unk00;  // 00
};

void First921f0();
void Third921f0();

extern Registrar921f0 g_registrar921f0;
