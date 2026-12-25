// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x163610 ExtraDataList::Function163610
// CI hash: 0x163610 ?Function163610@ExtraDataList@@QEAAXE@Z
// Adapted bodies: none
#include "ExtraDataList_163610.h"

// Stores the level in the terminal record, adding the record when the list has none; level zero only
// clears an existing record.
void ExtraDataList::Function163610(std::uint8_t a_level)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraTerminalState* extra = static_cast<ExtraTerminalState*>(GetByType(ExtraDataType::kTerminalState));
    if (a_level) {
        if (!extra) {
            extra = new ExtraTerminalState();
            Add(extra);
        }
        extra->lockLevel = a_level;
    } else if (extra) {
        extra->lockLevel = 0;
    }
}
