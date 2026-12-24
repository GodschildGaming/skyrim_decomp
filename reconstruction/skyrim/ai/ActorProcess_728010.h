// Source exposure: mixed (community names in the twin's unit; the pinned image listing).
// Code origin: adapted from the matched twin 0x727db0 (reconstruction/skyrim/ai/ActorProcess.cpp); offsets and types from this function's own listing. The process layout comes from the merged ActorProcess_728030.h.
// SPDX-License-Identifier: CC0-1.0
// ActorProcess_728010: STANDIN GUESS(low); the ActorProcess of the included header
// SetNextUpdateTime728010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorProcess_728030.h"

// ActorProcess_728030.h declares the members this function uses, but not the function itself.
class ActorProcess_728010 : public ActorProcess
{
public:
    void SetNextUpdateTime728010(std::uint64_t a_time);  // compared: 0x728010
};
