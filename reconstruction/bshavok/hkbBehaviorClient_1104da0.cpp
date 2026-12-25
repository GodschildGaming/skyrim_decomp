// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_4_o2.cpp:383
// 0x1104da0 hkbBehaviorClient::setNodeProperty
// CI hash: 0x1104da0 ?setNodeProperty@hkbBehaviorClient@@QEAAX_KPEBD1UhkbVariableValue@@@Z
// Adapted bodies: hkbBehaviorClient::setNodeProperty follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbBehaviorClient_1104da0.h"

// Sends the command that changes a property of a node.
void hkbBehaviorClient::setNodeProperty(std::uint64_t a_characterId, const char* a_nodeName, const char* a_propertyName, hkbVariableValue a_propertyValue)
{
    hkbSetNodePropertyCommand command(a_characterId, a_nodeName, a_propertyName, a_propertyValue);
    commandReceiver.Receive(&command);
}
