// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSoundHandle, Stop: CRASHLOGGER_PDB(59818@2026.10.24); declared in bsaudio/BSSoundHandle_cc96a0.h
// Hazard_7eea90, StopSound, unk00, sound: GUESS(low) STANDIN; a partial view of the owner
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsaudio/BSSoundHandle_cc96a0.h"

// A view of Hazard up to its sound handle; the merged Hazard declares that handle without its member functions.
class Hazard_7eea90
{
public:
    bool StopSound();  // compared: 0x7eea90

    std::uint8_t unk00[0xD0];  // 00
    BSSoundHandle sound;  // D0
};
static_assert(offsetof(Hazard_7eea90, sound) == 0xD0, "Hazard_7eea90::sound offset");
