// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Bindingb1f120, memberOffset: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkbVariableBindingSetUtils::computeMemberDataPtr
// Functionb1f120, unk00, elementOffset: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Bindingb1f120
{
    std::uint8_t unk00[0x10];  // 00
    // Both offsets are stored plus one; without an element the second is zero.
    std::int32_t memberOffset;   // 10
    std::int32_t elementOffset;  // 14
};

char* Functionb1f120(const Bindingb1f120* a_binding, char* a_object);
