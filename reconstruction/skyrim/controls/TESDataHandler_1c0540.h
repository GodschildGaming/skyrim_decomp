// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESDataHandler_1c0540::merchantInventory, InventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler_1c0540, GetMerchantInventory, unk000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryChanges;

// A partial view: the merged TESDataHandler headers do not declare the last member.
class TESDataHandler_1c0540
{
public:
    InventoryChanges*& GetMerchantInventory();

    std::uint8_t unk000[0xDC0];           // 000
    InventoryChanges* merchantInventory;  // DC0
};
static_assert(offsetof(TESDataHandler_1c0540, merchantInventory) == 0xDC0, "TESDataHandler_1c0540::merchantInventory offset");
