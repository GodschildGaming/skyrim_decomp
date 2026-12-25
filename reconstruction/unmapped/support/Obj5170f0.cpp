// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiAVObject is included from reconstruction/bsscript/ConsoleFunctions_371260.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5170f0 Obj5170f0::Function5170f0
// Adapted bodies: none
// CI hash: 0x5170f0 ?Function5170f0@Obj5170f0@@QEAAXPEB_N@Z
#include "Obj5170f0.h"

// Saves the hidden state of the four objects, then applies the states in a_hidden.
void Obj5170f0::Function5170f0(const bool* a_hidden)
{
    savedHidden[0] = g_node3203530->GetAppCulled();
    savedHidden[1] = g_node3203538->GetAppCulled();
    savedHidden[2] = g_node3203520->GetAppCulled();
    savedHidden[3] = g_node3203540->GetAppCulled();

    g_node3203530->SetAppCulled(a_hidden[0]);
    g_node3203538->SetAppCulled(a_hidden[1]);
    g_node3203520->SetAppCulled(a_hidden[2]);
    g_node3203540->SetAppCulled(a_hidden[3]);
}
