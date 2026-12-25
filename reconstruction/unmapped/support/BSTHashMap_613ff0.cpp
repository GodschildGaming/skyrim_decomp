// Source exposure: mixed (compared functions from the pinned image; 2013 map names; through BSTScatterTable.h, sibling game-code names, sibling symbol data, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x613ff0 BSTHashMap_613ff0::Remove
// CI hash: 0x613ff0 ?Remove@BSTHashMap_613ff0@@QEAA_NAEBIAEAUValue_613a40@@@Z
#include "BSTHashMap_613ff0.h"

// Takes the key out of the map and hands its value to arValue; tells whether the key was there.
bool BSTHashMap_613ff0::Remove(const std::uint32_t& arKey, Value_613a40& arValue)
{
    const AlwaysMatchExtractValueFunctor<Value_613a40> kExtract = { arValue };
    return kTable.ConditionalRemoveAt(TableType::HashOf(arKey), arKey, kExtract);
}
