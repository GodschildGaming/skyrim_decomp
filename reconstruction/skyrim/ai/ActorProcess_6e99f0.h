// Source exposure: mixed (the pinned image listing; names through the included merged header).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ActorProcess, fallbackIndex: GUESS(low); declared in the included merged header
// ActorProcess_6e99f0, ActorProcess_6e99f0::SetCurrentProcedureIndex: GUESS(low); named after the merged reader ActorProcess::GetCurrentProcedureIndex at 0x6e9a00
#pragma once

#include <cstdint>

#include "ActorProcess_6e98f0.h"

// The merged ActorProcess lacks this setter.
class ActorProcess_6e99f0 : public ActorProcess
{
public:
    void SetCurrentProcedureIndex(std::int32_t a_value);  // compared: 0x6e99f0
};
