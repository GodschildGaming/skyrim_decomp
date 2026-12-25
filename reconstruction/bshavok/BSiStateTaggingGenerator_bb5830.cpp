// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbb5830 BSiStateTaggingGenerator::UpdateSync
// Adapted bodies: none
#include "BSiStateTaggingGenerator_bb5830.h"

// Reports the sync info of the child generator with one flag cleared, or the default info without a child.
void BSiStateTaggingGenerator::UpdateSync(const hkbContext& a_context, hkbGeneratorSyncInfo& a_out)
{
    if (child) {
        CopyNodeSync(child, a_context, a_out);
        return;
    }
    Functionadc030(this, &a_context, &a_out);
}
