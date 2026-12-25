// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10b3250 MoppShape10b3250::GetValues
// CI hash: 0x10b3250 ?GetValues@MoppShape10b3250@@QEAAXPEAUMoppShapeValues10b3250@@@Z
// Adapted bodies: none
#include "MoppShape10b3250.h"

// Writes the common values and the second part; the ratio is written only when both parts exist.
void MoppShape10b3250::GetValues(MoppShapeValues10b3250* a_out)
{
    Function108a330(this, a_out);
    a_out->secondPart = GetSecondPart();
    if (GetFirstPart() && GetSecondPart()) {
        a_out->ratio = GetFirstPart()->value10 / GetSecondPart()->value10;
    }
}
