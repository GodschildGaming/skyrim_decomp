// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from its matched twin 0xfbe250 (reconstruction/gamebryo/niparticle/BSStripPSysData_fbe0f0.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfbe180 BSStripPSysData_fbe180::Functionfbe180
// CI hash: 0xfbe180 ?Functionfbe180@BSStripPSysData_fbe180@@QEAAPEAUNiPoint3@@GG@Z
// Adapted bodies: the compared body, from its twin 0xfbe250 (reconstruction/gamebryo/niparticle/BSStripPSysData_fbe0f0.cpp).
#include "BSStripPSysData_fbe180.h"

// Returns the address of the three floats at 0x90 of a strip point.
NiPoint3* BSStripPSysData_fbe180::Functionfbe180(std::uint16_t a_stripIndex, std::uint16_t a_pointIndex)
{
    auto* points = reinterpret_cast<StripPointData_fbe180*>(stripData[a_stripIndex].ptRingBuffer);
    return &points[a_pointIndex].vector90;
}
