// Source exposure: mixed (pinned image listing; community headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6f44c0 AIProcess::Function6f44c0
// CI hash: 0x6f44c0 ?Function6f44c0@AIProcess@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none.
#include "AIProcess_6f44c0.h"

// Frees the head entry of the high process list once it is the entry for the given form.
// BUG: original never moves past the head, so a head entry for another form loops forever.
void AIProcess::Function6f44c0(TESForm* a_form)
{
    if (high) {
        HighProcessData::Data208* node = high->unk208;
        if (node) {
            while (node->unk28 != a_form) {
            }
            high->unk208 = node->next;
            delete node;
        }
    }
}
