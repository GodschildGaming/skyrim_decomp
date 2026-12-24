// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after its twin 0x22a560 (skyrim_shared/inventory/InventoryEntryData_22a560.cpp); the member is this function's own
// SPDX-License-Identifier: CC0-1.0
// 0xbd6e30 Objbd6e30::SetUnk00
// CI hash: 0xbd6e30 ?SetUnk00@Objbd6e30@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x22a560 (skyrim_shared/inventory/InventoryEntryData_22a560.cpp)
#include "Objbd6e30.h"

// Stores the value.
void Objbd6e30::SetUnk00(std::uint32_t a_value)
{
    unk00 = a_value;
}
