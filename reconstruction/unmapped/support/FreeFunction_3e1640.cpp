// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x3e1640 Function3e1640
// CI hash: 0x3e1640 ?Function3e1640@@YAXPEAUStageData3e1640@@PEAVTESFile@@@Z
// Adapted bodies: none
#include "FreeFunction_3e1640.h"

// Reads the index chunk of a stage; older files keep the index in one byte.
void Function3e1640(StageData3e1640* a_data, TESFile* a_file)
{
    if (a_file && a_file->GetCurrentSubRecordType() == kIndexChunk) {
        if (a_file->formVersion > kLastShortFormat) {
            ReadStageData_3e21a0(a_file, a_data);
        } else {
            OldStageData3e1640 old = { 0, 0 };
            a_file->Function1cdd10(&old, sizeof(old));
            a_data->index = old.index;
            a_data->flags = old.flags;
        }
    }
}
