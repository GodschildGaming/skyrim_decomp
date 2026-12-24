// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathingLocation, triangle: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// BSPathingLocation_11b6ce0, BSPathingLocation_11b6ce0::Function11b6ce0, a_triangle: GUESS(low); the owner is a guess from the offset and from the neighbouring functions of BSPathingLocation
#pragma once

#include <cstdint>

#include "BSPathingLocation_11b6900.h"

// The merged BSPathingLocation of 0x11b6900 with one more function.
class BSPathingLocation_11b6ce0 : public BSPathingLocation
{
public:
    void Function11b6ce0(std::uint16_t a_triangle);  // compared: 0x11b6ce0
};
