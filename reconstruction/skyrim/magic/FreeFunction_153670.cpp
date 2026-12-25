// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x153670 GetBoneNameForMagicNodeType
// Adapted bodies: none
#include "FreeFunction_153670.h"

// Gives the magic node name for a node type: left hand, right hand, or the head for any other type.
const BSFixedString& GetBoneNameForMagicNodeType(MagicNodeType a_nodeType)
{
    FixedStrings* const strings = FixedStrings::GetSingleton();
    switch (a_nodeType) {
    case MagicNodeType::kLeft:
        return strings->npcLMagicNode;
    case MagicNodeType::kRight:
        return strings->npcRMagicNode;
    default:
        return strings->npcHeadMagicNode;
    }
}
