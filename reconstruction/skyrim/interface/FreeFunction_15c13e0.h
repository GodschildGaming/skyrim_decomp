// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SendHostEvent14, a_unused, a_first, a_second, a_third, SendContentEvent, a_content: GUESS(low)
#pragma once

#include <cstdint>

#include "CreationInfo.h"
#include "HostValue.h"

// Events with several values. The first argument of the function for event 0x14 is not used.
void SendHostEvent14(std::uint32_t a_unused, HostValue a_first, HostValue a_second);
void SendHostEvent(std::uint32_t a_event, HostValue a_first, HostValue a_second, HostValue a_third);
void SendContentEvent(std::uint32_t a_event, const CreationInfo* a_content, HostValue a_value);
void SendContentEvent(std::uint32_t a_event, const CreationInfo* a_content, HostValue a_first, HostValue a_second);
