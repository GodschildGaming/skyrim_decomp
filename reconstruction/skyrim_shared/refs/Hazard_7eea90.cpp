// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7eea90 Hazard_7eea90::StopSound
// CI hash: 0x7eea90 ?StopSound@Hazard_7eea90@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Hazard_7eea90.h"

// Stops the sound of the hazard and tells whether its handle was in use.
bool Hazard_7eea90::StopSound()
{
    return sound.Stop();
}
