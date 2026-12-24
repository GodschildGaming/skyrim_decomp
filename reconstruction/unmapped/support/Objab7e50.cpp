// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after its twin 0x252ba0 (skyrim_shared/world/TESRegionDataObjects.cpp); the member is this function's own
// SPDX-License-Identifier: CC0-1.0
// 0xab7e50 Objab7e50::SetUnk18
// CI hash: 0xab7e50 ?SetUnk18@Objab7e50@@QEAAXE@Z
// Adapted bodies: the compared body, from its twin 0x252ba0 (skyrim_shared/world/TESRegionDataObjects.cpp)
#include "Objab7e50.h"

// Stores the value.
void Objab7e50::SetUnk18(std::uint8_t a_value)
{
    unk18 = a_value;
}
