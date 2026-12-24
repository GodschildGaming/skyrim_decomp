// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing after its twin 0x22a560 (skyrim_shared/inventory/InventoryEntryData_22a560.cpp); the member is this function's own
// SPDX-License-Identifier: CC0-1.0
// 0x121130 Obj121130::SetUnk00
// CI hash: 0x121130 ?SetUnk00@Obj121130@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x22a560 (skyrim_shared/inventory/InventoryEntryData_22a560.cpp)
#include "Obj121130.h"

// Stores the value.
void Obj121130::SetUnk00(std::uint32_t a_value)
{
    unk00 = a_value;
}
