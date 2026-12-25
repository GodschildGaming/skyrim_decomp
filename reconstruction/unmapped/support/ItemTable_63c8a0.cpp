// Source exposure: mixed (community declarations; the pinned image listing; names from the 2013 linker map symbol file, through the included header).
// Code origin: original reconstruction from the pinned image listing; the table template comes from ScatterTable62c000.h, part of the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63c8a0 ItemTable_63c8a0::KillTable
// CI hash: 0x63c8a0 ?KillTable@ItemTable_63c8a0@@QEAAXXZ
// Adapted bodies: none.
#include "ItemTable_63c8a0.h"

// Empties the table and gives the storage back.
// noexcept: as in the header, the program ends if giving the storage back throws.
void ItemTable_63c8a0::KillTable() noexcept
{
    ClearEachImpl(VisitEntry63c8a0, true);
}
