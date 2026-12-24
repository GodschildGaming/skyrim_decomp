// Source exposure: mixed (the pinned image listing; community headers; the sibling fo4-private, both through the included header).
// Code origin: adapted from its matched twin 0x494760 (reconstruction/skyrim/ai/BGSProcedureWaitExecState_494760.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55f9c0 Function55f9c0
// CI hash: 0x55f9c0 ?Function55f9c0@@YAXPEAUState55f9c0@@PEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the compared body, from its twin 0x494760 (reconstruction/skyrim/ai/BGSProcedureWaitExecState_494760.cpp).
#include "FreeFunction_55f9c0.h"

// Reads the four bytes at 0x04 of the state from the load buffer.
void Function55f9c0(State55f9c0* a_state, BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&a_state->value04, 4, 4);
}
