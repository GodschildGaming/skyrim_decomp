// Source exposure: mixed (the pinned image listing; names through the included merged header).
// Code origin: written from the pinned image listing after its twin 0x6e97e0 (skyrim/ai/ActorProcess_6e9330.cpp); the class and the member are this function's own
// SPDX-License-Identifier: CC0-1.0
// 0x6e99f0 ActorProcess_6e99f0::SetCurrentProcedureIndex
// CI hash: 0x6e99f0 ?SetCurrentProcedureIndex@ActorProcess_6e99f0@@QEAAXH@Z
// Adapted bodies: the compared body, from its twin 0x6e97e0 (skyrim/ai/ActorProcess_6e9330.cpp)
#include "ActorProcess_6e99f0.h"

// Stores the index that ActorProcess::GetCurrentProcedureIndex at 0x6e9a00 returns.
void ActorProcess_6e99f0::SetCurrentProcedureIndex(std::int32_t a_value)
{
    fallbackIndex = a_value;
}
