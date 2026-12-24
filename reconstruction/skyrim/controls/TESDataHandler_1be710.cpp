// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1be710 TESDataHandler::RegenFileListIndexTables
// Adapted bodies: none
#include "TESDataHandler_1be710.h"

// Walks the list of data files and has each file resolve its masters against that list, with the flag false.
// An empty list (no item and no next node) is skipped.
void TESDataHandler::RegenFileListIndexTables()
{
    for (BSSimpleList<TESFile*>* node = &files; node; node = node->next) {
        if (!node->next && !node->item) {
            break;
        }
        node->item->ResolveMasters(&files, false);
    }
}
