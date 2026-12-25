// Source exposure: mixed (community declarations; CrashLogger PDB names; through skyrim_shared/saveload/BGSSaveGameBuffer.h, the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x786930 ProcessLists::Function786930
// Adapted bodies: none
#include "ProcessLists_786930.h"

// Saves two player comment timers and two unidentified words, then the crimes of every crime type, each list behind the
// number of crimes written for it.
void ProcessLists::Function786930(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(playerActionCommentTimer);
    a_buffer->SaveValue(playerKnockObjectCommentTimer);
    a_buffer->SaveValue(unk014);
    a_buffer->SaveValue(unk018);
    for (std::uint32_t type = 0; type < kCrimeTypes; ++type) {
        std::uint32_t written = 0;
        const std::uint32_t position = a_buffer->BeginBlock();
        for (BSSimpleList<Crime*>::Node* node = &globalCrimes[type]->firstNode; node; node = node->next) {
            if (node->item) {
                node->item->Function7b7830(a_buffer);
                ++written;
            }
        }
        a_buffer->PatchVariable(written, position);
    }
}
