// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11050d0 hkbBehaviorClient::EnableControl
// CI hash: 0x11050d0 ?EnableControl@hkbBehaviorClient@@QEAAX_K@Z
// 0x1105110 hkbBehaviorClient::DisableControl
// CI hash: 0x1105110 ?DisableControl@hkbBehaviorClient@@QEAAX_K@Z
// Adapted bodies: none.
#include "hkbBehaviorClient_11050d0.h"

// Sends the command that switches the control of the character on.
void hkbBehaviorClient::EnableControl(std::uint64_t a_character)
{
    hkbCharacterControlCommand command(a_character, true);
    Send(command);
}

// Sends the command that switches it off.
void hkbBehaviorClient::DisableControl(std::uint64_t a_character)
{
    hkbCharacterControlCommand command(a_character, false);
    Send(command);
}
