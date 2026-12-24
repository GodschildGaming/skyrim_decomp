// Source exposure: mixed (community headers; repo units FreeFunction_445370 and ActorValueList; the pinned image listing).
// Code origin: adapted from the matched Function445370, which does the same work without clearing the list pointer; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x442f60 Function442f60
// CI hash: 0x442f60 ?Function442f60@@YAXPEAUSlotTable_445370@@@Z
// Adapted bodies: Function442f60 from reconstruction/unmapped/support/FreeFunction_445370.cpp
#include "FreeFunction_442f60.h"

// Releases every entry of the table, resets the summary state and forgets the global list.
void Function442f60(SlotTable_445370* table)
{
    for (int i = 0; i < kTableSlotCount; ++i) {
        if (table->entries_08[i]) {
            table->entries_08[i]->vfn_00(kDeleteStorageFlag);
            table->entries_08[i] = nullptr;
        }
    }
    g_stateA_31e7758 = 0u;
    g_stateB_31e775c = 0u;
    g_flag_31e7760 = 0u;
    gActorValues = nullptr;
}
