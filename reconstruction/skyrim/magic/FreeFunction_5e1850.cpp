// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e1850 IsMagicNodeName
// Adapted bodies: none
#include "FreeFunction_5e1850.h"

// Tells whether the name is one of the three magic node names: head, left hand or right hand.
bool IsMagicNodeName(const BSFixedString& a_nodeName)
{
    return HoldsPooledText(a_nodeName, FixedStrings::GetSingleton()->npcHeadMagicNode.data) ||
           HoldsPooledText(a_nodeName, FixedStrings::GetSingleton()->npcLMagicNode.data) ||
           HoldsPooledText(a_nodeName, FixedStrings::GetSingleton()->npcRMagicNode.data);
}
