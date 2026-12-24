// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1c0540 TESDataHandler_1c0540::GetMerchantInventory
// CI hash: 0x1c0540 ?GetMerchantInventory@TESDataHandler_1c0540@@QEAAAEAPEAVInventoryChanges@@XZ
// Adapted bodies: none
#include "TESDataHandler_1c0540.h"

// Gives access to the merchant inventory pointer.
InventoryChanges*& TESDataHandler_1c0540::GetMerchantInventory()
{
    return merchantInventory;
}
