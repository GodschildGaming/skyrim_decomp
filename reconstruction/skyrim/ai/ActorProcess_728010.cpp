// Source exposure: mixed (community names in the twin's unit; the pinned image listing).
// Code origin: adapted from the matched twin 0x727db0 (reconstruction/skyrim/ai/ActorProcess.cpp); offsets and types from this function's own listing. The process layout comes from the merged ActorProcess_728030.h.
// SPDX-License-Identifier: CC0-1.0
// 0x728010 ActorProcess_728010::SetNextUpdateTime728010
// CI hash: 0x728010 ?SetNextUpdateTime728010@ActorProcess_728010@@QEAAX_K@Z
// Adapted bodies: the compared body, from its twin 0x727db0 (reconstruction/skyrim/ai/ActorProcess.cpp).
#include "ActorProcess_728010.h"

// Stores the next update time, if the process has middle-high data.
void ActorProcess_728010::SetNextUpdateTime728010(std::uint64_t a_time)
{
    if (middleHigh) {
        middleHigh->nextUpdateTime = a_time;
    }
}
